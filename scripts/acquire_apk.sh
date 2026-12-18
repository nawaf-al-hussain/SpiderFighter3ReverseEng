#!/usr/bin/env bash
# Acquire the Spider Fighter 3 XAPK (all splits incl. UnityDataAssetPack) from APKPure.
#
# Prerequisites: apkeep binary (see https://github.com/EFForg/apkeep).
# The apk-pure source requires explicitly acknowledging its dangers (research use):
#   https://github.com/EFForg/apkeep/blob/master/USAGE-apkpure.md
#
# Usage:  acquire_apk.sh [VERSION] [OUTDIR]
#         VERSION defaults to 3.55.5 (latest as of 2026-12-18)
#         APKEEP=<path> can override the apkeep binary location.
set -euo pipefail

PKG="com.starplay.spider.fighter.openworld"   # identity anchor - verify, never trust titles
VER="${1:-3.55.5}"
OUT="${2:-.}"
APKEEP="${APKEEP:-/home/z/my-project/work/tools/apkeep}"

# List available versions (works without acknowledgement):
"$APKEEP" -a "$PKG" -d apk-pure -l "$OUT"

# Download the pinned version (splits: base + UnityDataAssetPack + config.arm64_v8a):
"$APKEEP" -a "$PKG@$VER" -d apk-pure -o acknowledge_dangers=true "$OUT"

# Verify the container hash against docs/APK_RECON.md:
sha256sum "$OUT/$PKG@$VER.xapk"

# Unpack the XAPK into split APKs (zip):
#   unzip "$PKG@$VER.xapk" -d splits/
# Per-split SHA-256 values are recorded in docs/APK_RECON.md.
