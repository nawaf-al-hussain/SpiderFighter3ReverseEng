# NPC — AnimatorController

- Layers: 1
- Bound animation clips: 41
- Parameters: 18

| Parameter | Type | Default |
| --- | --- | --- |
| BehaviourScenario | type9 |  |
| BehaviourScenarioId | int | 0 |
| CollisionLeft | type9 |  |
| CollisionRight | type9 |  |
| CollisionTop | type9 |  |
| Greeting | type9 |  |
| GreetingId | int | 0 |
| Idle | type9 |  |
| IdleStyleId | int | 0 |
| Interested | type9 |  |
| InterestedId | int | 0 |
| IsCrouch | bool | False |
| IsFemale | bool | False |
| Run | type9 |  |
| Walk | type9 |  |
| Watch | type9 |  |
| WatchId | int | 0 |
| WatchWin | type9 |  |

## Layer 0 — layer0 (default: Wom_Idle, 41 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Wom_Idle (loop) | NPC_Women_Idle  | — |
| Man_Run (loop) | NPC_Man_Run  | — |
| Man_idle | NPC_Man_Idle  | — |
| Man_Walk01 (loop) | NPC_Man_Walk  | — |
| Man_BumpReactionFront | NPC_Man_BumpReactionFront  | — |
| Man_Collision01_Left | NPC_Man_Collision01_Left  | — |
| Man_Collision01_Right | NPC_Man_Collision01_Right  | — |
| Man_Supports04 (loop) | NPC_Man_Supports04  | — |
| Woman_Collision01_Left | NPC_Man_Collision01_Left  | — |
| Woman_BumpReactionFront | NPC_Man_BumpReactionFront  | — |
| Woman_Collision01_Right | NPC_Man_Collision01_Right  | — |
| Woman_Supports04 0 (loop) | NPC_Man_Supports04  | — |
| NPC_Man_Idle_Long | NPC_Man_Idle_Long  | — |
| NPC_Man_Talking (loop) | NPC_Man_Talking  | — |
| NPC_Man_Supports01 (loop) | NPC_Man_Supports01  | — |
| NPC_Man_Supports04 (loop) | NPC_Man_Supports04  | — |
| NPC_Man_Shout (loop) | NPC_Fun_Shout  | — |
| Anim_KA_Idle63_Dance05_Loop (loop) | Anim_KA_Idle63_Dance05_Loop  | — |
| Anim_KA_Idle27_Angry | Anim_KA_Idle27_Angry  | — |
| Anim_KA_Idle73_IdolPose | Anim_KA_Idle73_IdolPose  | — |
| A_thumbsUp_loop_02 | A_thumbsUp_loop_02  | — |
| Unreal Take | Unreal Take  | — |
| Wom_Walk01 (loop) | NPC_Women_Walk  | — |
| Wom_Run (loop) | NPC_Women_RunPanic  | — |
| NPC_Man_Wave | NPC_Man_Wave  | → **NPC_Man_Photo** (exit @0.95) |
| NPC_Man_Photo | NPC_Man_Photo  | → **NPC_Man_Wave** (exit @0.98) |
| Wave (loop) | NPC_Women_Wave  | → **Photo** (exit @0.91) |
| Photo | NPC_Man_Photo  | → **Wave** (exit @0.98) |
| NPC_Man_Supports01 (loop) | NPC_Man_Supports01  | — |
| NPC_Women_MusicFromPhone (loop) | NPC_Women_MusicFromPhone  | — |
| NPC_Women_Taking_Picture (loop) | NPC_Women_Taking_Picture  | — |
| NPC_Women_TalkingPhone (loop) | NPC_Women_TalkingPhone  | — |
| NPC_Man_Supports01 (loop) | NPC_Man_Supports01  | — |
| NPC_Man_Supports04 (loop) | NPC_Man_Supports04  | — |
| NPC_Man_Shout | NPC_Man_Shout  | — |
| Afraid (loop) | NPC_Man_Afraid  | — |
| NPC_Man_Robber (loop) | NPC_Man_Robber  | — |
| Pistol_Fire | Pistol_ShootPowerful  | → **Pistol_Fire 0** (exit @0.90) |
| Pistol_Fire 0 | Pistol_ShootPowerful  | → **Pistol_Fire** (exit @0.90) |
| Offended_State_1 | Unreal Take  | → **Offended_State_2** (exit @0.96) |
| Offended_State_2 | Unreal Take  | → **Offended_State_1** (exit @0.97) |

