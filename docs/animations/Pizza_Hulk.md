# Pizza_Hulk — AnimatorController

- Layers: 1
- Bound animation clips: 2
- Parameters: 1

| Parameter | Type | Default |
| --- | --- | --- |
| Complete | type9 |  |

## Layer 0 — layer0 (default: Idle_Hulk, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Idle_Hulk (loop) | Idle_Hulk  | → **PizzaComplete** (Complete == true 0) |
| PizzaComplete (loop) | Hulk_PizzaComplete  | — |

