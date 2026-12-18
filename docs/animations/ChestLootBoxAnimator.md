# ChestLootBoxAnimator — AnimatorController

- Layers: 1
- Bound animation clips: 2
- Parameters: 1

| Parameter | Type | Default |
| --- | --- | --- |
| Open | type9 |  |

## Layer 0 — layer0 (default: Idle, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Idle | ChestLootBox_Idle  | → **Open** (Open == true 0; exit @0.00) |
| Open | ChestLootBox_Open  | — |

