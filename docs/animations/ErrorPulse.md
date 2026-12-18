# ErrorPulse — AnimatorController

- Layers: 1
- Bound animation clips: 2
- Parameters: 1

| Parameter | Type | Default |
| --- | --- | --- |
| Display | bool | False |

## Layer 0 — layer0 (default: Hidden, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Hidden | Hidden  | → **Showing** (Display == true 0) |
| Showing (loop) | ErrorPulse  | → **Hidden** (Display == false 0; exit @0.00) |

