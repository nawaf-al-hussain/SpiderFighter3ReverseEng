# BareHandsController_Enemy_Scorpion — AnimatorController

- Layers: 2
- Bound animation clips: 74
- Parameters: 51

| Parameter | Type | Default |
| --- | --- | --- |
| BehaviourScenario | type9 |  |
| BehaviourScenarioId | int | 0 |
| Dash | type9 |  |
| DashId | int | 0 |
| Death | bool | False |
| DeathTrigger | type9 |  |
| DeathType | int | 0 |
| Defend | bool | False |
| DefendId | int | 0 |
| DefendTrigger | type9 |  |
| Evasion | type9 |  |
| EvasionId | int | 0 |
| Falling | bool | False |
| HandsSkill | type9 |  |
| HandsSkillId | int | 101 |
| Hit | type9 |  |
| HitId | int | 4 |
| IdleStyle | type9 |  |
| IdleStyleId | int | 0 |
| Interaction | type9 |  |
| InteractionId | int | 0 |
| IsEvading | bool | False |
| IsRelaxed | bool | False |
| IsRun | bool | False |
| KnockDown_Down | type9 |  |
| KnockDown_DownId | int | 0 |
| KnockDown_End | type9 |  |
| KnockDown_EndId | int | 0 |
| KnockDown_Up | type9 |  |
| KnockDown_UpId | int | 0 |
| LookX | float | 0.0 |
| LookY | float | 0.0 |
| MoveForward | float | 0.0 |
| MoveSide | float | 0.0 |
| MoveStyle | int | 0 |
| MovementSpeed | float | 0.0 |
| Rotate | bool | False |
| RotateDirection | float | 0.0 |
| Scorpion | type9 |  |
| ScorpionId | int | 0 |
| SpinKnockDown_Down | type9 |  |
| SpinKnockDown_DownId | int | 0 |
| SpinKnockDown_End | type9 |  |
| SpinKnockDown_EndId | int | 0 |
| SpinKnockDown_Up | type9 |  |
| SpinKnockDown_UpId | int | 0 |
| StandUp | type9 |  |
| StandUpId | int | 0 |
| StartRotate | type9 |  |
| interrupt | type9 |  |
| isGrounded | bool | True |

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 70 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | Root|Scorpion_Idle  | → **Frank_Idle_Relax** (IsRelaxed == true 0; IdleStyleId == 2; exit @0.92) |
| KnockDown_End | Root|Scorpion_Knokdown  | — |
| SpinKnockback_Up | Scropion_ComboReaction_InPlace_1  | — |
| SpinKnockback_Down | Scropion_ComboReaction_InPlace_2  | — |
| SpinKnockback_End | Scropion_ComboReaction_InPlace_3  | — |
| StandUp | Root|Scorpion_Knokdown  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| StandUp_FaceDown | Root|Scorpion_Knokdown  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| NPC_standup | Root|Scorpion_Knokdown  | — |
| Hit1 | Root|Scorpion_TakeDamage_L  | → **state#30036** (exit @0.98) |
| Hit2 | Root|Scorpion_TakeDamage_R  | → **state#30036** (exit @0.97) |
| WebFlipStrike_Enemy_WebImpact | Root|Scorpion_Fatality_Damage_WebFlipStr_WebImpact  | → **WebFlipStr_AirDownDamage** (Hit == true 0; HitId == 922) |
| WebFlipStr_AirDownDamage | Root|Scorpion_Fatality_Damage_WebFlipStr_AirDownDamage  | — |
| KickTossUKick_Hit1 | Root|Scorpion_Fatality_Damage_KickToss_1  | — |
| KickTossUkick_Enemy_2 | Root|Scorpion_Fatality_Damage_KickToss_2  | — |
| Fatality | Root|Scorpion_Fatality_Damage  | → **state#30036** (exit @0.94) |
| IronMan_PunchHard_hit1 | Root|Scorpion_Iron_PunchHard_01  | — |
| IronMan_PunchHard_hit2 | Root|Scorpion_Iron_PunchHard_02  | — |
| Iron_GrandFatality01_Enemy | Root|Scorpion_Iron_Rolling_Smash  | — |
| Iron_GrandFatality02_Enemy | Root|Scorpion_Iron_Finisher_02  | — |
| Iron_Fatality01_Enemy | Root|Scorpion_Iron_Finisher_02  | — |
| Iron_Fatality02_Enemy | Root|Scorpion_Iron_Finisher_02  | — |
| EnemyYank_Down_Half | Scropion_ComboReaction_Start_RootMove  | — |
| airLauncher_fall | Scropion_ComboReaction_Middle_RootMove  | — |
| Wolverine_ComboFinisher_StandUp | Scropion_ComboReaction_End_RootMove  | — |
| Land | Land  | → **Frank_RPG_Fighter_Idle** (MovementSpeed < 0.3)<br>→ **state#30028** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02) |
| FallDown | FallDown  | → **Land** (Falling == false 0) |
| Run_Enemy (loop) | Root|Scorpion_Walk  | → **state#30036** (MovementSpeed < 0.1)<br>→ **Walk_Enemy** (IsRun == false 0; exit @0.00) |
| Walk_Enemy (loop) | Root|Scorpion_Walk  | → **state#30036** (MovementSpeed < 0.1)<br>→ **Run_Enemy** (IsRun == true 0; exit @0.75) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30036** (Rotate == false 0) |
| Baneling_Death_Long | Root|Scorpion_Death_Long  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| KnockDown | Banneling_TakeDamage_L  | → **Baneling_Death_Long** (Death == true 0) |
| Frank_Idle_Relax (loop) | Root|Scorpion_Idle  | → **Frank_Idle_RelaxToIdle** (IdleStyleId == 2; IsRelaxed == false 0) |
| Frank_Idle_RelaxToIdle (loop) | Root|Scorpion_Idle  | → **Frank_RPG_Fighter_Idle** (exit @0.62) |
| Defend | Baton_Block  | → **state#30036** (Defend == false 0) |
| Block_Baton | Baton_Block  | → **state#30036** (Defend == false 0) |
| Block_ShidelAndBaton | ShieldAndBaton_Block  | → **state#30036** (Defend == false 0) |
| Pickup | Pickup  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Pistol (loop) | Pistol  | — |
| Fall Enemy | Fall_Enemy  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Idle_Preview_Gwen (loop) | Gwen_Idle_V03  | — |
| Throw | ThrowWeapon  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Pistol_Grenade_Throw_Far | Pistol_Grenade_Throw_Far  | → **state#30036** (exit @1.00) |
| Web_Pull_Begin | A_Spider_YankEnemy_WebPullBegin  | → **state#30036** (exit @1.00) |
| Web_Pull | A_Spider_YankEnemy_WebPull  | → **state#30036** (exit @1.00) |
| TiredStart | Kingpin_Running_Fall_Start  | → **TiredLoop** (exit @1.00) |
| TiredLoop (loop) | Kingpin_Running_Fall_Loop  | — |
| TiredEnd | Kingpin_Running_Fall_End  | — |
| Attack | Root|Scorpion_Attack_01  | → **state#30036** (exit @0.79) |
| Rifle_ShootBurst (loop) | Rifle_ShootBurst  | → **Rifle_Aim_Reload** (exit @3.00) |
| Rifle_Aim_Reload | Rifle_Aim_Reload  | → **Rifle_ShootBurst 0** (exit @0.96) |
| Rifle_ShootBurst 0 (loop) | Rifle_ShootBurst  | → **Rifle_ShootBurst** (exit @0.85) |
| Rifle_Walk_ShootTree (loop) | Rifle_Walk_ShootTree_Root  | — |
| Frank_Idle_Relax (loop) | Frank_Idle_Relax  | — |
| Rifle_Idle_Relax (loop) | Rifle_Idle_Relax  | — |
| happy_hand_gesture | happy_hand_gesture  | → **Talk_03** (exit @0.92) |
| Talk_03 | Talk_03  | → **MOB1_Stand_Relaxed_Fgt_v1_IPC** (exit @0.93) |
| MOB1_Stand_Relaxed_Fgt_v1_IPC (loop) | MOB1_Stand_Relaxed_Fgt_v1_IPC  | → **happy_hand_gesture** (exit @0.95) |
| MOB1_Stand_Relaxed_Fgt_v1_IPC 0 (loop) | MOB1_Stand_Relaxed_Fgt_v1_IPC  | → **MOB1_Stand_Relaxed_Fgt_v4_IPC** (exit @0.95) |
| MOB1_Stand_Relaxed_Fgt_v4_IPC (loop) | MOB1_Stand_Relaxed_Fgt_v4_IPC  | → **MOB1_Stand_Relaxed_Fgt_v1_IPC 0** (exit @0.96) |
| Anim_Head_Scratch | Anim_Head_Scratch  | → **Anim_Idle_1** (exit @0.94) |
| Anim_Idle_1 | Anim_Idle_1  | → **Animations_Idel_LookAround_LeftLeg** (exit @0.98) |
| Animations_Idel_LookAround_LeftLeg | Animations_Idel_LookAround_LeftLeg  | → **Anim_Head_Scratch** (exit @0.98) |
| MOB1_Stand_Relaxed_Fgt_v1_IPC 1 (loop) | MOB1_Stand_Relaxed_Fgt_v1_IPC  | → **MOB1_Stand_Relaxed_Fgt_v1_IPC 2** (exit @0.95) |
| MOB1_Stand_Relaxed_Fgt_v1_IPC 2 (loop) | MOB1_Stand_Relaxed_Fgt_v1_IPC  | → **MOB1_Stand_Relaxed_Fgt_v1_IPC 1** (exit @0.95) |
| Talk_03 (1) | Talk_03 Mirror  | → **Talk_03 0** (exit @0.92) |
| Talk_03 0 | Talk_03  | → **MOB1_Stand_Relaxed_Fgt_v1_IPC 3** (exit @0.93) |
| MOB1_Stand_Relaxed_Fgt_v1_IPC 3 (loop) | MOB1_Stand_Relaxed_Fgt_v1_IPC  | → **Talk_03 (1)** (exit @0.95) |
| Robber_Idle2 (loop) | Robber_Idle2  | — |
| NPC_Man_Talking (loop) | NPC_Man_Talking  | — |
| Golem afraid | Golem_Afraid  | → **Frank_RPG_Fighter_Idle** (exit @0.86) |

## Layer 1 — layer1 (default: New State, 1 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| New State (loop) | —  | — |

