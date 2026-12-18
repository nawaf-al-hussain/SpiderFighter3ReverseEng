# MiniSandmanController — AnimatorController

- Layers: 1
- Bound animation clips: 4
- Parameters: 2

| Parameter | Type | Default |
| --- | --- | --- |
| MiniSandman | type9 |  |
| MiniSandmanId | int | 0 |

## Layer 0 — layer0 (default: Sandman Idle, 4 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Sandman Idle (loop) | Sandman_Idle_Pet  | — |
| DoublePunch | Sandman_Idle  | → **Sandman Idle** (exit @0.89)<br>→ **Sandman_Idle_Pet_02** (exit @0.93) |
| swelling | SM_NoLeg_Appear  | → **Sandman Idle** (exit @0.89)<br>→ **Sandman_Idle_Pet_02** (exit @0.93) |
| Sandman_Idle_Pet_02 (loop) | SM_NoLeg_Idle_Pet_02  | — |

