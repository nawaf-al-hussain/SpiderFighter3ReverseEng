#!/usr/bin/env python3
"""Distill port-ready gameplay data from the extracted MonoBehaviour dumps.

Produces port_data/*.json with provenance (_src = {file, path_id} per entry):
  units.json    - every unit from AllUnitsDatabase (stats, movement, skills, death)
  skills.json   - every *SkillModel instance (charges, cooldowns, subclass fields)
  swing.json    - web-swing configs incl. the 4 pivot-scoring multipliers + presets
  weapons.json  - WeaponPreset instances (bones, GUIDs, sounds)
  missions.json - the 5 MissionDatabase classes (documented as runtime-fed)
  economy.json  - currency / chest / offer configs
  enums.json    - SkillFamily + related enums parsed from dump.cs

Missing UnitPreset extractions (15, documented) are flagged, not skipped silently.
"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MB = os.path.join(ROOT, "assets", "monobehaviours")
OUT = os.path.join(ROOT, "port_data")
STD = ("m_GameObject", "m_Enabled", "m_Script", "m_Name", "serializationData", "references")

os.makedirs(OUT, exist_ok=True)

# ---------- inventory index ----------
pid_rows = {}
with open(os.path.join(ROOT, "assets", "inventory.jsonl")) as f:
    for line in f:
        r = json.loads(line)
        if r.get("script"):
            pid_rows.setdefault(r["path_id"], []).append(r)


def load_mb(pid):
    """Resolve a MonoBehaviour by path_id -> (script, data|None, error|None, ambiguous)."""
    rows = pid_rows.get(pid, [])
    if not rows:
        return None, None, "no inventory row", False
    script = rows[0].get("script")
    if len(rows) > 1 and len({r.get("script") for r in rows}) > 1:
        return script, None, f"ambiguous pid ({len(rows)} rows)", True
    row = rows[0]
    if row.get("error"):
        return script, None, row["error"][:200], False
    fp = os.path.join(ROOT, row["file"].replace("SpiderFighter3ReverseEng/", ""))
    if not os.path.exists(fp):
        return script, None, "exported json missing on disk", False
    with open(fp) as f:
        return script, json.load(f), None, False


def clean(d):
    return {k: v for k, v in d.items() if k not in STD}


def src_of(pid):
    rows = pid_rows.get(pid) or []
    return {"path_id": pid, "script": rows[0].get("script") if rows else None}


def annotate(obj, depth=0):
    """Recursively annotate PPtr dicts with the class their target resolves to."""
    if depth > 2 or isinstance(obj, (int, float, str, bool)) or obj is None:
        return obj
    if isinstance(obj, list):
        return [annotate(x, depth + 1) for x in obj]
    if isinstance(obj, dict):
        out = {}
        for k, v in obj.items():
            if (k == "m_PathID" and isinstance(v, int) and v > 0
                    and "m_FileID" in obj and obj["m_FileID"] == 0):
                script, _data, err, amb = load_mb(v)
                if script:
                    out[k] = v
                    out[k + "_ref"] = {"script": script, "error": err, "ambiguous": amb}
                    continue
            out[k] = annotate(v, depth + 1)
        return out
    return obj


def save(name, data):
    p = os.path.join(OUT, name)
    with open(p, "w") as f:
        json.dump(data, f, indent=1, sort_keys=False)
    print(f"  {name}: {os.path.getsize(p)//1024} KB")


def instances(cls):
    return sorted(glob.glob(os.path.join(MB, cls, "*.json")))


def pid_of(path):
    m = re.search(r"_(\d+)\.json$", path)
    return int(m.group(1)) if m else None


# ---------- enums from dump.cs ----------
enums = {}
with open(os.path.join(ROOT, "code", "il2cpp_dump", "dump.cs"), encoding="utf-8") as f:
    cs = f.read()
for m in re.finditer(r"public enum (\w+)[^\n]*\n\{\n(.*?)\n\}", cs, re.S):
    name, body = m.group(1), m.group(2)
    if name not in ("SkillFamily", "WeaponType", "ButtonReloadType", "EquipType"):
        continue
    vals = dict(re.findall(r"public const \w+ (\w+) = (-?\d+);", body))
    if vals:
        enums[name] = {v: int(k) for k, v in vals.items() if re.fullmatch(r"-?\d+", str(k))}
save("enums.json", enums)

# ---------- units ----------
units_doc = {"_provenance": "AllUnitsDatabase instances; presets resolved by path_id into "
             "assets/monobehaviours/UnitPreset/<script>_<pid>.json", "databases": []}
missing = []
for db_path in instances("AllUnitsDatabase"):
    db = json.load(open(db_path))
    db_pid = pid_of(db_path)
    entry = {"_src": src_of(db_pid), "name": db.get("m_Name", ""), "units": [], "variants": []}
    for kind in ("Units", "Variants"):
        for ref in db.get(kind) or []:
            pid = ref.get("m_PathID")
            script, data, err, amb = load_mb(pid)
            if data is None:
                missing.append({"db": db_pid, "kind": kind, "pid": pid,
                                "script": script, "error": err, "ambiguous": amb})
                entry[kind.lower()].append({"pid": pid, "extracted": False,
                                            "script": script, "error": err})
                continue
            sk, sd, serr, _ = [], [], [], None
            mv = data.get("movement") or {}
            st = (data.get("stats") or {}).get("StaticStats") or []
            stats_map = {}
            for s in st:
                if isinstance(s, dict) and "name" in s:
                    stats_map[s["name"]] = s.get("value")
            active = []
            for a in ((data.get("skills") or {}).get("activeSkills") or []):
                sp = (a.get("skillModel") or {}).get("m_PathID")
                sscript, sdata, _e, _a = load_mb(sp) if sp else (None, None, None, False)
                active.append({"pid": sp, "script": sscript,
                               "key": (sdata or {}).get("key") if sdata else None})
            passive = []
            for a in ((data.get("skills") or {}).get("passiveSkills") or []):
                sp = a.get("m_PathID")
                sscript, sdata, _e, _a = load_mb(sp) if sp else (None, None, None, False)
                passive.append({"pid": sp, "script": sscript,
                                "key": (sdata or {}).get("key") if sdata else None})
            preset = {
                "_src": src_of(pid), "id": data.get("id"),
                "assetGuid": data.get("assetGuid"),
                "localizedNameTerm": (data.get("localizedNameString") or {}).get("mTerm"),
                "movement": annotate(mv),
                "stats": {"map": stats_map, "list": st},
                "skinSize": data.get("skinSize"), "shadowSize": data.get("shadowSize"),
                "takeDamageSound": (data.get("takeDamageSound") or {}).get("value"),
                "death": annotate(data.get("death") or {}),
                "skills": {"active": active, "passive": passive},
                "weapons": annotate(data.get("weapons") or []),
            }
            entry[kind.lower()].append({"pid": pid, "extracted": True, "preset": preset})
    units_doc["databases"].append(entry)
save("units.json", units_doc)
save("units_missing.json", {"count": len(missing), "items": missing})

# ---------- skills ----------
SKILL_DIRS = [d for d in os.listdir(MB) if d.endswith("SkillModel") or d == "SkinnedPassiveSkillModelPreset"]
skills_doc = {"_provenance": "every *SkillModel instance; PPtr fields annotated with _ref "
              "(resolved target class)", "families": enums.get("SkillFamily"), "skills": []}
n = 0
for d in SKILL_DIRS:
    for p in instances(d):
        pid = pid_of(p)
        data = json.load(open(p))
        skills_doc["skills"].append({
            "_src": src_of(pid), "class": d, "fields": annotate(clean(data))})
        n += 1
skills_doc["instance_count"] = n
skills_doc["classes"] = {d: len(instances(d)) for d in SKILL_DIRS}
save("skills.json", skills_doc)

# ---------- swing ----------
swing_doc = {"_provenance": "web-swing serialized configs; multipliers match the decompile-"
             "confirmed CalculateScoreFor pattern in GAMEPLAY_LOGIC.md", "configs": {}}
for cls in ("WebSwingPivotCalculatorConfig", "SwingConfig", "SwingVersionPresetsConfig"):
    for p in instances(cls):
        pid = pid_of(p)
        swing_doc["configs"].setdefault(cls, []).append(
            {"_src": src_of(pid), "fields": annotate(clean(json.load(open(p))))})
presets = []
for ref in (swing_doc["configs"].get("SwingVersionPresetsConfig") or [{}])[0].get("fields", {})\
        .get("presetsConfigs", []):
    pid = ref.get("m_PathID")
    if not pid:
        continue
    sscript, sdata, _e, _a = load_mb(pid)
    presets.append({"_src": src_of(pid), "class": sscript,
                    "fields": annotate(clean(sdata)) if sdata else None,
                    "error": _e})
swing_doc["presetInstances"] = presets
save("swing.json", swing_doc)

# ---------- weapons ----------
weapons_doc = {"_provenance": "WeaponPreset ScriptableObjects", "weapons": []}
for p in instances("WeaponPreset"):
    pid = pid_of(p)
    weapons_doc["weapons"].append({"_src": src_of(pid), "fields": annotate(clean(json.load(open(p))))})
save("weapons.json", weapons_doc)

# ---------- missions ----------
missions_doc = {"_provenance": "MissionDatabase classes are near-empty shells; mission "
                "content is fed at runtime via Addressables/services (see GAMEPLAY_LOGIC.md)",
                "databases": {}}
for cls in ("CampaignMissionDatabase", "EncounterMissionDatabase", "ArenaMissionDatabase",
            "CampMissionDatabase", "EventMissionDatabase"):
    arr = []
    for p in instances(cls):
        pid = pid_of(p)
        arr.append({"_src": src_of(pid), "fields": annotate(clean(json.load(open(p))))})
    missions_doc["databases"][cls] = arr
save("missions.json", missions_doc)

# ---------- economy ----------
econ_doc = {"_provenance": "currency / chest / offer serialized configs", "configs": {}}
for cls in ("HardCurrencyConfig", "ChestLootBox", "OfferMiniOfferSetConfig"):
    arr = []
    for p in instances(cls):
        pid = pid_of(p)
        arr.append({"_src": src_of(pid), "fields": annotate(clean(json.load(open(p))))})
    if arr:
        econ_doc["configs"][cls] = arr
save("economy.json", econ_doc)

print(f"units: {len(units_doc['databases'][0]['units']) if units_doc['databases'] else 0}, "
      f"missing presets: {len(missing)}, skills: {n}, classes: {len(SKILL_DIRS)}")
