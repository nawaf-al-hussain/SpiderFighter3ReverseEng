# BareHandsController_Wolverine_Beast — AnimatorController

- Layers: 2
- Bound animation clips: 236
- Parameters: 91

| Parameter | Type | Default |
| --- | --- | --- |
| Baton | type9 |  |
| BatonId | int | 0 |
| Bazooka | type9 |  |
| BazookaId | int | 0 |
| Dash | type9 |  |
| DashId | int | 0 |
| Death | bool | False |
| DeathTrigger | type9 |  |
| DeathType | int | 0 |
| Defend | bool | False |
| DefendId | int | 0 |
| DefendTrigger | type9 |  |
| DualSword | type9 |  |
| DualSwordId | int | 0 |
| Evasion | type9 |  |
| EvasionId | int | 0 |
| Fall | type9 |  |
| FallId | int | 0 |
| Falling | bool | False |
| FallingState | float | 0.0 |
| ForceWallRun | type9 |  |
| ForwardTilt | float | 0.0 |
| Gwen | type9 |  |
| GwenId | int | 0 |
| HandsSkill | type9 |  |
| HandsSkillId | int | 101 |
| Hit | type9 |  |
| HitId | int | 4 |
| IdleStyle | type9 |  |
| IdleStyleId | int | 0 |
| Interaction | type9 |  |
| InteractionId | int | 0 |
| IsCrouch | bool | False |
| IsEvading | bool | False |
| IsInWater | bool | False |
| IsRun | bool | False |
| IsSurfing | bool | False |
| IsWallRunning | bool | False |
| Jump | type9 |  |
| JumpId | int | 0 |
| KatanaCombo | type9 |  |
| KatanaComboId | int | 0 |
| Kick | type9 |  |
| KickCombo | type9 |  |
| KickComboId | int | 0 |
| KickId | int | 0 |
| Kingpin | type9 |  |
| KingpinId | int | 0 |
| KnockDown_Down | type9 |  |
| KnockDown_DownId | int | 0 |
| KnockDown_End | type9 |  |
| KnockDown_EndId | int | 0 |
| KnockDown_Up | type9 |  |
| KnockDown_UpId | int | 0 |
| Landing | type9 |  |
| LandingId | int | 0 |
| MoveForward | float | 0.0 |
| MoveSide | float | 0.0 |
| MoveStyle | int | 0 |
| MovementSpeed | float | 0.0 |
| Pistol | type9 |  |
| PistolId | int | 0 |
| Punch | type9 |  |
| PunchId | int | 0 |
| Rhino | type9 |  |
| RhinoId | int | 0 |
| Rifle | type9 |  |
| RifleId | int | 0 |
| Rotate | bool | False |
| RotateDirection | float | 0.0 |
| SetWeapon | type9 |  |
| ShieldAndBaton | type9 |  |
| ShieldAndBatonId | int | 0 |
| ShowWings | type9 |  |
| Spider | type9 |  |
| SpiderId | int | 0 |
| SpinKnockDown_Down | type9 |  |
| SpinKnockDown_DownId | int | 0 |
| SpinKnockDown_End | type9 |  |
| SpinKnockDown_EndId | int | 0 |
| SpinKnockDown_Up | type9 |  |
| SpinKnockDown_UpId | int | 0 |
| StandUp | type9 |  |
| StandUpId | int | 0 |
| StartRotate | type9 |  |
| WallRunDirection | float | 0.0 |
| WallRunSpeed | float | 0.0 |
| WeaponType | int | 0 |
| interrupt | type9 |  |
| isGrounded | bool | True |
| isOnPillar | bool | False |

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 196 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | A_WW_Idle_Hard  | → **Idle_Wolverine** (IdleStyleId == 71715; WeaponType == 0) |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Hit1 | Warwick_Stun  | → **state#30108** (exit @0.98) |
| Hit2 | Warwick_Stun  | → **state#30108** (exit @0.97) |
| ThrowStoneHit | hulk_Skill02_Stun05_start_Enemy  | — |
| WebYank_Hit | WebStrike_Enemy  | → **state#30108** (exit @0.85) |
| YankEnemy_Weapon_Enemy | YankEnemy_Weapon_Enemy  | → **state#30108** (exit @0.96) |
| YankThrow_Web_Enemy | YankThrow_Web_Enemy  | → **state#30108** (exit @1.05) |
| KneeFinish_Enemy_hit | KneeFinish_Enemy_hit  | — |
| KneeFinish_Enemy_webImpact | KneeFinish_Enemy_webImpact  | — |
| Spider3d_WebStrike | TakeHit_WebStrike  | → **state#30108** (exit @0.97) |
| Spider3d_EvadeGround | EvadeGroundEnemy  | → **state#30108** (exit @0.79) |
| FrontHard | Warwick_Stun  | → **state#30108** (exit @0.50) |
| LeftHard | Warwick_Stun  | → **state#30108** (exit @0.50) |
| FrontWeak | Warwick_Stun  | → **state#30108** (exit @0.50) |
| RightWeak | Warwick_Stun  | → **state#30108** (exit @0.50) |
| LeftMed | Warwick_Stun  | → **state#30108** (exit @0.50) |
| RightMed | Warwick_Stun  | → **state#30108** (exit @0.50) |
| RightHard | Warwick_Stun  | → **state#30108** (exit @0.50) |
| LeftWeak | Warwick_Stun  | → **state#30108** (exit @0.50) |
| FrontMed | Warwick_Stun  | → **state#30108** (exit @0.50) |
| FrontHard | Warwick_Stun  | → **state#30108** (exit @1.02) |
| FrontWeak | Warwick_Stun  | → **state#30108** (exit @1.01) |
| LeftMed | Warwick_Stun  | → **state#30108** (exit @0.50) |
| FrontHard | Warwick_Stun  | → **state#30108** (exit @0.76) |
| RightHard | Warwick_Stun  | → **state#30108** (exit @0.50) |
| FrontMed | Warwick_Stun  | → **state#30108** (exit @0.50) |
| Spider_CatFatality_KnockDown | Spider_CatFatality_KnockDown  | — |
| Spider_CatFatality_JumpOut | Spider_CatFatality_JumpOut  | → **state#30108** (exit @1.00) |
| KB_Block_Loop (loop) | WebHit_Loop  | — |
| YankThrow_Enemy_fall | YankThrow_Enemy_Fall  | — |
| YankThrow_Enemy_rotate | YankThrow_Enemy_Rotate  | → **YankThrow_Enemy_Rotate_Loop** (exit @0.98) |
| EnemyBlock (loop) | KB_Block_Loop  | — |
| Stun_Enemy (loop) | Stun_Enemy  | — |
| YankThrow_Enemy_rotate_end | YankThrow_Enemy_Rotate_End  | — |
| YankThrow_Enemy_Rotate_Loop | YankThrow_Enemy_Rotate_Loop  | — |
| AirCombo_Enemy_hit1 | AirCombo_Enemy_hit1  | — |
| AirCombo_Enemy_hit2 | AirCombo_Enemy_hit2  | — |
| AirCombo_Enemy_hit3 | AirCombo_Enemy_hit3  | → **AirCombo_Enemy_hit4_Additional** (Hit == true 0; HitId == 1041) |
| AirCombo_Enemy_hit4 | AirCombo_Enemy_hit4  | — |
| AirCombo_Enemy_hit5 | AirCombo_Enemy_hit5  | → **AirCombo_Enemy_hit6_Additional** (Hit == true 0; HitId == 1061) |
| AirCombo_Enemy_hit6 | AirCombo_Enemy_hit6  | — |
| AirCombo_Enemy_hit7 | AirCombo_Enemy_hit7  | → **AirCombo_Enemy_hit7GroundHit** (KnockDown_End == true 0; KnockDown_EndId == 1071) |
| AirCombo_Enemy_hit4_Additional | AirCombo_Enemy_hit4_Additional  | → **AirCombo_Enemy_hit4_Additional_GroundHit** (KnockDown_End == true 0; KnockDown_EndId == 1041; exit @0.00) |
| AirCombo_Enemy_hit6_Additional | AirCombo_Enemy_hit6_Additional  | → **AirCombo_Enemy_hit6_Additional_GroundHit** (KnockDown_End == true 0; KnockDown_EndId == 1061; exit @0.00) |
| AirCombo_Enemy_hit4_Additional_GroundHit | AirCombo_Enemy_hit4_Additional_GroundHit  | — |
| AirCombo_Enemy_hit6_Additional_GroundHit | AirCombo_Enemy_hit6_Additional_GroundHit  | — |
| AirCombo_Enemy_hit7GroundHit | AirCombo_Enemy_hit7GroundHit  | — |
| EnemyYank_Down | YankDown_Back_Enemy  | → **state#30108** (exit @1.03) |
| EnemyYank_Down_Half | YankDown_Half_Enemy  | → **state#30108** (always) |
| YankDown_Enemy_fall_damage | YankDown_FallDamage_Enemy  | — |
| airLauncher_fall | YankDown_Front_Enemy  | → **state#30108** (exit @1.10) |
| web_shoot_Enemy | WebHit_Mid  | → **state#30108** (exit @1.01) |
| BreakWeb | WebHit_End  | → **state#30108** (exit @0.88) |
| HitLeftShoulder | WebHit_Strike_02  | → **KB_Block_Loop** (exit @1.00) |
| KickTossUKick_Hit1 | KickTossUkick_Enemy_1  | — |
| KickTossUkick_Enemy_2 | KickTossUkick_Enemy_2  | — |
| WebFlipStrike_Enemy_web_impack | Fatality_WebFlipStrike_Enemy_WebImpack  | — |
| WebFlipStrike_Enemy_web_impack 1 | Fatality_WebFlipStrike_Enemy_AirDownDamage  | → **state#30108** (exit @1.15) |
| WebShoot_Enemy (loop) | WebShoot_Сycle_Enemy  | — |
| WebShoot_Start_Enemy | WebShoot_Start_Enemy  | → **state#30108** (exit @1.37) |
| Skill02_Enemy_hit2 | Skill02_Enemy_hit2  | — |
| Skill02_Enemy_hit3 | Skill02_Enemy_hit3  | — |
| YankDown_Enemy1 | YankDown_Enemy1  | — |
| YankDown_Enemy2 | YankDown_Enemy2  | — |
| Fatality01_Enemy1 | Fatality01_Enemy1  | → **state#30108** (exit @1.04) |
| Fatality01_Enemy2 | Fatality01_Enemy2  | → **state#30108** (exit @1.04) |
| Fatality01_Enemy3 | Fatality01_Enemy3  | — |
| Fatality01_Enemy4 | Fatality02_Enemy4  | — |
| Fatality01_Enemy5 | Fatality02_Enemy5  | → **Fatality01_Enemy6** (exit @1.05) |
| Fatality01_Enemy6 | Fatality02_Enemy6  | — |
| A_Dead_X_SixSeven_ShortDance4 0 | A_Dead_X_SixSeven_ShortDance4  | → **state#30108** (exit @1.00) |
| A_Dead_X_SixSeven_ShortDance4 | A_Dead_X_SixSeven_ShortDance4  | → **A_Dead_X_SixSeven_ShortDance4 0** (exit @1.00) |
| hulk_Skill01_Stun04_loop_Enemy (loop) | hulk_Skill02_Stun05_loop_Enemy  | — |
| hulk_Skill01_Stun04_start_Enemy | hulk_Skill02_Stun05_start_Enemy  | — |
| hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy | hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy  | — |
| hulk_AirPunch_Fatality01 (loop) | hulk_Fatality01_Strong_F1_Enemy  | → **state#30108** (exit @1.00) |
| IronMan_PunchHard_hit1 | IronMan_PunchHard_hit1  | — |
| IronMan_PunchHard_hit2 | IronMan_PunchHard_hit2  | — |
| IronMan_PunchHard_standup | IronMan_PunchHard_standup  | — |
| BaseCombo02_IrM_Enemy | BaseCombo_Enemy_Hit02  | → **state#30108** (exit @1.21) |
| BaseCombo03_IrM_Enemy | BaseCombo_Enemy_Hit03  | → **state#30108** (exit @1.33) |
| BaseCombo01_IrM_Enemy | BaseCombo_Enemy_Hit01  | → **state#30108** (exit @1.06) |
| IronMan_AirPunch_victim | IronMan_AirPunch_victim  | — |
| IronMan_AirPunch_victim_standup | IronMan_AirPunch_victim_standup  | → **state#30108** (exit @1.02) |
| IronMan_Fatality01_victim | IronMan_Fatality01_victim  | — |
| IronMan_Fatality01_victim_take_damage | IronMan_Fatality01_victim_take_damage  | — |
| IronMan_Fatality01_victim_StandUp | IronMan_Fatality01_victim_StandUp  | → **state#30108** (exit @1.04) |
| IronMan_Fatality01_victim | IronMan_Fatality04_victim_stunn  | — |
| IronMan_Fatality01_victim_take_damage | IronMan_Fatality04_victim_hit  | — |
| IronMan_Fatality01_victim_StandUp | IronMan_Fatality04_victim_standup  | → **state#30108** (exit @1.03) |
| IronMan_Fatality02_victim_stunn | IronMan_Fatality02_victim_stunn  | — |
| IronMan_Fatality02_victim | IronMan_Fatality02_victim  | — |
| IronMan_Fatality02_victim_standup | IronMan_Fatality02_victim_standup  | → **state#30108** (exit @0.95) |
| IronMan_Fatality02_victim_stunn | IronMan_Fatality03_victim_stunn  | — |
| IronMan_Fatality02_victim | IronMan_Fatality03_victim01  | — |
| IronMan_Fatality02_victim_standup | IronMan_Fatality03_victim_standup  | → **state#30108** (exit @0.95) |
| IronMan_Fatality02_victim_stunn | Boss_Fatality02_victim_stunn  | — |
| IronMan_Fatality02_victim | Boss_Fatality02_victim_02  | — |
| IronMan_Fatality02_victim_standup | Boss_Fatality02_victim_standup  | → **state#30108** (exit @0.95) |
| IronMan_Fatality01_victim | Boss_Fatality01_victim  | — |
| IronMan_Fatality01_victim_take_damage | Boss_Fatality01_victim_take_damage  | — |
| IronMan_Fatality01_victim_StandUp | Boss_Fatality01_victim_StandUp  | → **state#30108** (exit @1.04) |
| IronMan_Fatality01_victim | Boss_Fatality04_victim_stunn  | — |
| IronMan_Fatality01_victim_take_damage | Boss_Fatality04_victim_hit  | — |
| IronMan_Fatality01_victim_StandUp | Boss_Fatality04_victim_standUp  | → **state#30108** (exit @1.03) |
| IronMan_Fatality02_victim_stunn | Boss_Fatality03_victim_stunn  | — |
| IronMan_Fatality02_victim | Boss_Fatality04_victim_hit  | — |
| IronMan_Fatality02_victim_standup | Boss_Fatality03_victim_standup  | → **state#30108** (exit @0.95) |
| Frank_Damage_E-Shock_02 (loop) | Frank_Damage_E-Shock_02  | — |
| Frank_Damage_E-Shock_02_complete | Frank_Damage_E-Shock_02_complete  | → **state#30108** (exit @0.84) |
| InTornado (loop) | Sandman_Torando  | — |
| FatalityCommon | A_SpiderNew_Fatality_Damage  | → **state#30108** (exit @0.94) |
| FatalityUpgrade | A_SpiderNew_Fatality_Damage_Electro  | → **state#30108** (exit @0.87) |
| Wolverine_ComboFinisher_StandUp | KnockDown_End  | — |
| Land | Warwick_JumpInplace land  | → **Frank_RPG_Fighter_Idle** (MovementSpeed < 0.3; exit @1.00)<br>→ **state#30092** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02) |
| FallDown | A_WW_Jump air  | → **Land** (Falling == false 0) |
| Gliding | Wolverine_Idle_Fly_F, Wolverine_FlyingSpeed, Wolverine_Idle_Fly_L (+11) | → **state#30108** (MovementSpeed < 0.01; exit @0.75)<br>→ **state#30108** (isGrounded == true 0; exit @0.75) |
| Wolverine_FlyingStart | Wolverine_FlyingStart  | → **Gliding** (exit @0.97) |
| Wolverine_FlyingJump_F | Wolverine_FlyingJump_F  | → **Gliding** (exit @0.00) |
| MoveBlendTree_Wolverine (loop) | Warwick_Walk_new, Warwick_Walk_new, A_WW_Idle_Hard (+3) | → **state#30108** (MovementSpeed < 0.01) |
| AB_Crouch_walk_forward (loop) | A_Spider@Crouch_Walk_F_Locomotion  | → **Idle_Wolverine** (MovementSpeed < 0.1) |
| AL_MoveBlendTree_Wolverine_Swimming (loop) | treadingWater, swimming  | → **state#30108** (IsInWater == false 0; IsSurfing == false 0)<br>→ **Surfing** (IsSurfing == true 0) |
| Surfing (loop) | A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_L_Spicing (+9) | → **HackerGirl_Trick_01** (GwenId == 21; Gwen == true 0)<br>→ **HackerGirl_Trick_02** (GwenId == 22; Gwen == true 0)<br>→ **HackerGirl_Trick_03** (GwenId == 23; Gwen == true 0)<br>→ **AL_MoveBlendTree_Wolverine_Swimming** (IsSurfing == false 0; exit @0.88) |
| HackerGirl_Trick_01 | HG_Hover_Trick02  | → **Surfing** (exit @0.81) |
| HackerGirl_Trick_02 | HG_Hover_Trick_InPlace  | → **Surfing** (exit @0.79) |
| HackerGirl_Trick_03 | HG_Hover_Trick03  | → **Surfing** (exit @0.84) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30108** (Rotate == false 0) |
| Iron_Jump_Begin | Warwick_JumpInplace start jump  | — |
| Iron_Jump | Warwick_JumpInplace jump  | — |
| Wall Jump Start | A_WW_Run_Wolf_Wall start jump  | — |
| Wall Jump | A_WW_Run_Wolf_Wall jump  | — |
| Wolverine_FlyingEnd | Wolverine_FlyingEnd  | → **state#30108** (exit @0.71) |
| Deadpool_Fall_Loop (loop) | Warwick_Jump2InplaceLoop  | — |
| Fall (loop) | Warwick_Jump2InplaceLoop  | — |
| WallRunning (loop) | A_WW_Wall_Idle_Hand_R, A_WW_Wall_Run_Hand_R, A_WW_Run_Wolf_Wall (+3) | → **state#30108** (IsWallRunning == false 0; exit @0.77) |
| AB_Spider@_JMP_WallBack | A_Spider@_JMP_WallBack  | → **Deadpool_Fall_Loop** (exit @0.95) |
| Death | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| Enemy1_Death | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopLeftWeak | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopFrontWeak | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopRightWeak | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopFrontHard | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| MidFrontWeak | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| MidFrontHard | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| MidFrontAir | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| Mid_StunDown | Warwick_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| KnockDown_Up | KnockDown_Up  | — |
| Idle_Wolverine (loop) | A_WW_Idle_Hard (1)  | — |
| Idle_Wolverine_SkillScreen (loop) | Wolverine_idleScreenFly  | — |
| Idle_StaticStand | Spider_Idle_StaticStand  | — |
| Defend | Baton_Block  | → **state#30108** (Defend == false 0) |
| Fatality | Wolverine_Equip  | → **Idle_Wolverine** (exit @1.00) |
| A_WW_Wall_Idle_Hand_L (loop) | A_WW_Wall_Idle_Hand_L  | — |
| A_WW_Wall_Idle_Hand_R (loop) | A_WW_Wall_Idle_Hand_R  | — |
| A_WW_Wall_Idle (loop) | A_WW_Wall_Idle  | — |
| evade_B_Wolverine | Warwick_DashOtprigFull_RootMove  | → **state#30108** (exit @1.00) |
| evade_R_Wolverine | A_WW_Evade_R  | → **state#30108** (exit @0.80) |
| evade_L_Wolverine | A_WW_Evade_L  | → **state#30108** (exit @0.80) |
| evade_F_Wolverine | A_WW_Evade_F  | → **state#30108** (exit @0.80) |
| evade_F_Target_Wolverine | Warwick_DashFull_RootMove  | → **state#30108** (exit @1.00) |
| A_WW_Attack (1) | A_WW_Attack_Leg_Hand_Wail  | → **state#30108** (exit @1.00) |
| A_WW_Attack (2) | A_WW_Attack_Leg_Hand_Wail (1)  | → **state#30108** (exit @1.00) |
| A_WW_Attack (3) | A_WW_Attack_Leg_Hand_Wail (2)  | → **state#30108** (exit @1.00) |
| A_WW_Attack (5) | A_WW_Attack_Leg_Hand_Wail (4)  | → **state#30108** (exit @0.95) |
| A_WW_Attack (4) | A_WW_Attack_Leg_Hand_Wail (3)  | → **state#30108** (exit @1.00) |
| A_WW_Attack_03 (4) | A_WW_Attack_03 (4)  | → **state#30108** (exit @1.00) |
| Warwick_ComboV2_Root_Move | Warwick_ComboV2_Root_Move  | → **state#30108** (exit @1.00) |
| Warwick_ComboV2_Root_Move (1) | Warwick_ComboV2_Root_Move (1)  | → **state#30108** (exit @1.00) |
| Warwick_ComboV2_Root_Move (2) | Warwick_ComboV2_Root_Move (2)  | → **state#30108** (exit @1.00) |
| GrabThrow_Reach | Warwick_Finisher_RootMove (1)  | → **state#30108** (exit @1.00) |
| GrabThrow_Grab | Warwick_Finisher_RootMove (2)  | → **state#30108** (exit @1.00) |
| GrabThrow_Throw | Warwick_Finisher_RootMove (3)  | → **state#30108** (exit @1.00) |
| Wolverine_JumpHit_1 | Warwick_dashv2_inplace  | → **Wolverine_JumpHit_2** (Dash == true 0; DashId == 71202) |
| Wolverine_JumpHit_2 | Warwick_dashv2_inplace (1)  | → **Wolverine_JumpHit_3** (Dash == true 0; DashId == 71203) |
| Wolverine_JumpHit_3 | Warwick_dashv2_inplace (2)  | → **state#30108** (exit @0.91) |
| Wolverine_DashNear_1 | Warwick_DashV1_full_Inplace (1)  | → **Wolverine_DashNear_2** (Dash == true 0; DashId == 71205) |
| Wolverine_DashNear_2 | Warwick_DashV1_full_Inplace (2)  | → **Wolverine_DashNear_3** (Dash == true 0; DashId == 71206) |
| Wolverine_DashNear_3 | Warwick_DashV1_full_Inplace (3)  | → **state#30108** (exit @0.90) |
| Cap_DushShield01 | Cap_DashShield  | → **state#30108** (exit @0.78) |
| Cap_PunchHardAir_Attack | Wolverine_ForwardHit  | → **state#30108** (exit @0.85) |
| Cap_PunchHardAir | Cap_PunchHardAirGorund_Fatality01  | → **state#30108** (exit @0.80) |
| Cap_PunchHardAir Strong | Cap_PunchHardAirGorund_Fatality01_Strong  | → **state#30108** (exit @0.80) |
| PunchShield | Cap_PunchShield_Fatality02  | → **state#30108** (exit @1.01) |
| PunchShield_Strong | Cap_PunchShield_Fatality02_Strong  | → **state#30108** (exit @1.01) |
| Cap_LightHammer | Cap_LightHammer  | → **state#30108** (exit @0.80) |
| Cap_StormHammer | Cap_StormHammer  | → **state#30108** (exit @0.80) |
| FuryWhirlWind01 | Wolverine_Fatality01_Fury  | → **state#30108** (exit @0.92) |
| FuryWhirlwind02 | Wolverine_Fatality02_Drill  | → **state#30108** (exit @0.86) |
| A_WW_Idle_Transform1-180-250 | A_WW_Idle_Transform1-180-250  | → **state#30108** (exit @0.97) |
| A_WW_Idle_Transform1-180-250 AfterTransform | A_WW_Idle_Transform1-180-250 (1)  | → **state#30108** (exit @1.00) |

## Layer 1 — layer1 (default: New State, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| New State (loop) | —  | — |
| Cap_ThrowShield | Cap_ThrowLine_NoShieldMove  | → **New State** (exit @0.75) |

