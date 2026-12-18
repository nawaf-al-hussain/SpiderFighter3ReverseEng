# Pizza_Iron — AnimatorController

- Layers: 1
- Bound animation clips: 2
- Parameters: 1

| Parameter | Type | Default |
| --- | --- | --- |
| Complete | type9 |  |

## Layer 0 — layer0 (default: Idle_Cap, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Idle_Cap (loop) | Idle_Cap  | → **PizzaComplete** (Complete == true 0) |
| PizzaComplete (loop) | IronMan_PizzaComplete  | — |

