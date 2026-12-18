# BareHandsController_Deadpool — AnimatorController

- Layers: 2
- Bound animation clips: 235
- Parameters: 90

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
| SixSevenCombo | type9 |  |
| SixSevenComboId | int | 0 |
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

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 202 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | Frank_Idle_Amp_V2  | → **Idle_Dead_X** (IdleStyleId == 5; WeaponType == 0)<br>→ **Idle_Add_Dead_X** (IdleStyleId == 6; WeaponType == 1)<br>→ **A_Dead_X_SixSeven_Dance** (IdleStyleId == 71) |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Hit1 | Hit1  | → **state#30106** (exit @0.98) |
| Hit2 | Hit2  | → **state#30106** (exit @0.97) |
| ThrowStroneHit | hulk_Skill02_Stun05_start_Enemy  | — |
| WebYank_Hit | WebStrike_Enemy  | → **state#30106** (exit @0.85) |
| YankEnemy_Weapon_Enemy | YankEnemy_Weapon_Enemy  | → **state#30106** (exit @0.96) |
| YankThrow_Web_Enemy | YankThrow_Web_Enemy  | → **state#30106** (exit @1.05) |
| KneeFinish_Enemy_hit | KneeFinish_Enemy_hit  | — |
| KneeFinish_Enemy_webImpact | KneeFinish_Enemy_webImpact  | — |
| Spider3d_WebStrike | TakeHit_WebStrike  | → **state#30106** (exit @0.97) |
| Spider3d_EvadeGround | EvadeGroundEnemy  | → **state#30106** (exit @0.79) |
| FrontHard | KB_Hit_m_HighFront_Stagger  | → **state#30106** (exit @0.50) |
| LeftHard | KB_Hit_m_HighLeft_Med  | → **state#30106** (exit @0.50) |
| FrontWeak | KB_Hit_m_HighFront_Weak  | → **state#30106** (exit @0.50) |
| RightWeak | KB_Hit_m_HighRight_Weak  | → **state#30106** (exit @0.50) |
| LeftMed | KB_Hit_m_HighLeft_Med  | → **state#30106** (exit @0.50) |
| RightMed | KB_Hit_m_HighRight_Med  | → **state#30106** (exit @0.50) |
| RightHard | KB_Hit_m_HighRight_Med  | → **state#30106** (exit @0.50) |
| LeftWeak | KB_Hit_m_HighLeft_Weak  | → **state#30106** (exit @0.50) |
| FrontMed | KB_Hit_m_HighFront_Med  | → **state#30106** (exit @0.50) |
| FrontHard | KB_Hit_p_HighUpper_Weak  | → **state#30106** (exit @1.02) |
| FrontWeak | KB_Hit_p_HighFront_Weak  | → **state#30106** (exit @1.01) |
| LeftMed | KB_Hit_p_MidLeft_Weak  | → **state#30106** (exit @0.50) |
| FrontHard | KB_Hit_m_MidFront_Stagger  | → **state#30106** (exit @0.76) |
| RightHard | KB_Hit_m_MidRight_Stagger  | → **state#30106** (exit @0.50) |
| FrontMed | KB_Hit_m_MidFront_Med  | → **state#30106** (exit @0.50) |
| Spider_CatFatality_KnockDown | Spider_CatFatality_KnockDown  | — |
| Spider_CatFatality_JumpOut | Spider_CatFatality_JumpOut  | → **state#30106** (exit @1.00) |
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
| EnemyYank_Down | YankDown_Back_Enemy  | → **state#30106** (exit @1.03) |
| EnemyYank_Down_Half | YankDown_Half_Enemy  | → **state#30106** (always) |
| YankDown_Enemy_fall_damage | YankDown_FallDamage_Enemy  | — |
| airLauncher_fall | YankDown_Front_Enemy  | → **state#30106** (exit @1.10) |
| web_shoot_Enemy | WebHit_Mid  | → **state#30106** (exit @1.01) |
| BreakWeb | WebHit_End  | → **state#30106** (exit @0.88) |
| HitLeftShoulder | WebHit_Strike_02  | → **KB_Block_Loop** (exit @1.00) |
| KickTossUKick_Hit1 | KickTossUkick_Enemy_1  | — |
| KickTossUkick_Enemy_2 | KickTossUkick_Enemy_2  | — |
| WebFlipStrike_Enemy_web_impack | Fatality_WebFlipStrike_Enemy_WebImpack  | — |
| WebFlipStrike_Enemy_web_impack 1 | Fatality_WebFlipStrike_Enemy_AirDownDamage  | → **state#30106** (exit @1.15) |
| WebShoot_Enemy (loop) | WebShoot_Сycle_Enemy  | — |
| WebShoot_Start_Enemy | WebShoot_Start_Enemy  | → **state#30106** (exit @1.37) |
| Skill02_Enemy_hit2 | Skill02_Enemy_hit2  | — |
| Skill02_Enemy_hit3 | Skill02_Enemy_hit3  | — |
| YankDown_Enemy1 | YankDown_Enemy1  | — |
| YankDown_Enemy2 | YankDown_Enemy2  | — |
| Fatality01_Enemy1 | Fatality01_Enemy1  | → **state#30106** (exit @1.04) |
| Fatality01_Enemy2 | Fatality01_Enemy2  | → **state#30106** (exit @1.04) |
| Fatality01_Enemy3 | Fatality01_Enemy3  | — |
| Fatality01_Enemy4 | Fatality02_Enemy4  | — |
| Fatality01_Enemy5 | Fatality02_Enemy5  | → **Fatality01_Enemy6** (exit @1.05) |
| Fatality01_Enemy6 | Fatality02_Enemy6  | — |
| A_Dead_X_SixSeven_ShortDance4 0 | A_Dead_X_SixSeven_ShortDance4  | → **state#30106** (exit @1.00) |
| A_Dead_X_SixSeven_ShortDance4 | A_Dead_X_SixSeven_ShortDance4  | → **A_Dead_X_SixSeven_ShortDance4 0** (exit @1.00) |
| hulk_Skill01_Stun04_loop_Enemy (loop) | hulk_Skill02_Stun05_loop_Enemy  | — |
| hulk_Skill01_Stun04_start_Enemy | hulk_Skill02_Stun05_start_Enemy  | — |
| hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy | hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy  | — |
| hulk_AirPunch_Fatality01 (loop) | hulk_Fatality01_Strong_F1_Enemy  | → **state#30106** (exit @1.00) |
| IronMan_PunchHard_hit1 | IronMan_PunchHard_hit1  | — |
| IronMan_PunchHard_hit2 | IronMan_PunchHard_hit2  | — |
| IronMan_PunchHard_standup | IronMan_PunchHard_standup  | — |
| BaseCombo02_IrM_Enemy | BaseCombo_Enemy_Hit02  | → **state#30106** (exit @1.21) |
| BaseCombo03_IrM_Enemy | BaseCombo_Enemy_Hit03  | → **state#30106** (exit @1.33) |
| BaseCombo01_IrM_Enemy | BaseCombo_Enemy_Hit01  | → **state#30106** (exit @1.06) |
| IronMan_AirPunch_victim | IronMan_AirPunch_victim  | — |
| IronMan_AirPunch_victim_standup | IronMan_AirPunch_victim_standup  | → **state#30106** (exit @1.02) |
| IronMan_Fatality01_victim | IronMan_Fatality01_victim  | — |
| IronMan_Fatality01_victim_take_damage | IronMan_Fatality01_victim_take_damage  | — |
| IronMan_Fatality01_victim_StandUp | IronMan_Fatality01_victim_StandUp  | → **state#30106** (exit @1.04) |
| IronMan_Fatality01_victim | IronMan_Fatality04_victim_stunn  | — |
| IronMan_Fatality01_victim_take_damage | IronMan_Fatality04_victim_hit  | — |
| IronMan_Fatality01_victim_StandUp | IronMan_Fatality04_victim_standup  | → **state#30106** (exit @1.03) |
| IronMan_Fatality02_victim_stunn | IronMan_Fatality02_victim_stunn  | — |
| IronMan_Fatality02_victim | IronMan_Fatality02_victim  | — |
| IronMan_Fatality02_victim_standup | IronMan_Fatality02_victim_standup  | → **state#30106** (exit @0.95) |
| IronMan_Fatality02_victim_stunn | IronMan_Fatality03_victim_stunn  | — |
| IronMan_Fatality02_victim | IronMan_Fatality03_victim01  | — |
| IronMan_Fatality02_victim_standup | IronMan_Fatality03_victim_standup  | → **state#30106** (exit @0.95) |
| IronMan_Fatality02_victim_stunn | Boss_Fatality02_victim_stunn  | — |
| IronMan_Fatality02_victim | Boss_Fatality02_victim_02  | — |
| IronMan_Fatality02_victim_standup | Boss_Fatality02_victim_standup  | → **state#30106** (exit @0.95) |
| IronMan_Fatality01_victim | Boss_Fatality01_victim  | — |
| IronMan_Fatality01_victim_take_damage | Boss_Fatality01_victim_take_damage  | — |
| IronMan_Fatality01_victim_StandUp | Boss_Fatality01_victim_StandUp  | → **state#30106** (exit @1.04) |
| IronMan_Fatality01_victim | Boss_Fatality04_victim_stunn  | — |
| IronMan_Fatality01_victim_take_damage | Boss_Fatality04_victim_hit  | — |
| IronMan_Fatality01_victim_StandUp | Boss_Fatality04_victim_standUp  | → **state#30106** (exit @1.03) |
| IronMan_Fatality02_victim_stunn | Boss_Fatality03_victim_stunn  | — |
| IronMan_Fatality02_victim | Boss_Fatality04_victim_hit  | — |
| IronMan_Fatality02_victim_standup | Boss_Fatality03_victim_standup  | → **state#30106** (exit @0.95) |
| Frank_Damage_E-Shock_02 (loop) | Frank_Damage_E-Shock_02  | — |
| Frank_Damage_E-Shock_02_complete | Frank_Damage_E-Shock_02_complete  | → **state#30106** (exit @0.84) |
| FatalityCommon | A_SpiderNew_Fatality_Damage  | → **state#30106** (exit @0.94) |
| FatalityUpgrade | A_SpiderNew_Fatality_Damage_Electro  | → **state#30106** (exit @0.87) |
| Wolverine_ComboFinisher_StandUp | KnockDown_End  | — |
| Land | Dead_X_Down_v2  | → **state#30090** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02)<br>→ **Idle_Dead_X** (exit @0.57) |
| FallDown | Dead_X_Fall_v2  | → **Land** (Falling == false 0) |
| MoveBlendTree_Dead_X (loop) | Dead_X_Idle, Spider_Walk, Spider_Walk_B (+10) | → **state#30106** (MovementSpeed < 0.01) |
| MoveCrouch (loop) | A_Spider@Crouch_Walk_F_Locomotion  | → **AB_Dead_X_Perch_F** (MovementSpeed < 0.1) |
| AL_MoveBlendTree_Dead_X_Swimming (loop) | treadingWater, swimming  | → **state#30106** (IsInWater == false 0; IsSurfing == false 0)<br>→ **Surfing** (IsSurfing == true 0) |
| Surfing (loop) | A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_L_Spicing (+9) | → **HackerGirl_Trick_01** (GwenId == 21; Gwen == true 0)<br>→ **HackerGirl_Trick_02** (GwenId == 22; Gwen == true 0)<br>→ **HackerGirl_Trick_03** (GwenId == 23; Gwen == true 0)<br>→ **AL_MoveBlendTree_Dead_X_Swimming** (IsSurfing == false 0; exit @0.88) |
| HackerGirl_Trick_01 | HG_Hover_Trick02  | → **Surfing** (exit @0.81) |
| HackerGirl_Trick_02 | HG_Hover_Trick_InPlace  | → **Surfing** (exit @0.79) |
| HackerGirl_Trick_03 | HG_Hover_Trick03  | → **Surfing** (exit @0.84) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30106** (Rotate == false 0) |
| Deadpool_Fall_Loop | Dead_X_Fall_v2  | — |
| WallRunning (loop) | Spider@Wall_Jump_Hold_L, Spider@HiWall_LBoost_Loop, Spider@Wall_Vertical_Dash_Loop (+3) | → **state#30106** (IsWallRunning == false 0; exit @1.01) |
| Jump01_Assasssin | Spider_Jump_wall_horizontal  | → **state#30106** (exit @1.01) |
| Spider@Jmp_Move_Left_Root | Spider@Jmp_Move_Left_Root  | → **state#30106** (exit @0.99) |
| Spider@Jmp_Move_Right_Root | Spider@Jmp_Move_Right_Root  | → **state#30106** (exit @0.93) |
| Spider@_JMP_WallBack | Spider@_JMP_WallBack  | → **state#30106** (exit @0.97) |
| Hulk_Jump_Push | Hulk_Jump_Push  | — |
| Hulk_Jump_After_Push | Hulk_Jump_After_Push  | — |
| Hulk_jump_Push_Standstill | Hulk_JumpiSmal_Push  | — |
| Hulk_jump_Push_After_Standstill | Hulk_JumpiSmal_after_Push  | — |
| Dead_X_Dash_F_Root | Dead_X_Dash_F_InPlace  | → **state#30106** (exit @1.02) |
| Death | Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| Enemy1_Death | Enemy1_Death  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopLeftWeak | KB_HighKO_L  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopFrontWeak | KB_KO_Head  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopRightWeak | KB_HighKO_R  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| TopFrontHard | KB_HighKO_Powerful  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| MidFrontWeak | KB_MidKO  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| MidFrontHard | KB_MidKO_Powerful  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| MidFrontAir | KB_HighKO_Air  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| Mid_StunDown | Frank_Damage_Mid_StunDown  | → **Frank_RPG_Fighter_Idle** (Death == false 0) |
| KnockDown_Up | KnockDown_Up  | — |
| Idle_Add_Dead_X (loop) | Dead_X_Idle  | — |
| Idle_Dead_X (loop) | Dead_X_Idle  | — |
| Idle_Dead_X 0 (loop) | Dead_X_SkillScreen  | — |
| AB_Dead_X_Perch_F (loop) | A_Spider_Perch_F  | — |
| A_Dead_X_SixSeven_ShortDance (loop) | A_Dead_X_SixSeven_HeroesScreen  | — |
| A_Dead_X_SixSeven_Dance (loop) | A_Dead_X_SixSeven_Dance  | — |
| Idle_StaticStand | Spider_Idle_StaticStand  | — |
| Defend | Baton_Block  | → **state#30106** (Defend == false 0) |
| Throw | ThrowWeapon  | → **state#30106** (exit @1.00) |
| Pistol_Grenade_Throw_Far | Pistol_Grenade_Throw_Far  | → **Idle_Dead_X** (exit @1.00) |
| evadeBack | Dead_X_Evade_B02  | → **state#30106** (exit @1.00) |
| evadeForward | Dead_X_Evade_F  | → **state#30106** (exit @0.70) |
| evadeRight | Dead_X_Evade_R  | → **state#30106** (exit @0.70) |
| evadeLeft | Dead_X_Evade_L  | → **state#30106** (exit @0.70) |
| Spider_Evade_Down | A_Spider_Evade_Down_Locomotion  | → **state#30106** (exit @0.85) |
| Skill1_deadpool_Attack1 | Dead_X_Skill01_Katana_01  | → **state#30106** (exit @1.00) |
| Skill1_deadpool_Attack2 | Dead_X_Skill01_Katana_02  | → **state#30106** (exit @0.99) |
| Skill1_deadpool_Attack3 | Dead_X_Skill01_Katana_03  | → **state#30106** (exit @1.01) |
| Dead_x_GunShoot | Dead_X_GunShoot  | → **state#30106** (exit @1.00) |
| Skill02_Dead_X 0 | Dead_X_Shoot_01  | → **state#30106** (exit @1.00) |
| Skill02_Dead_X 1 | Dead_X_Shoot_02  | → **state#30106** (exit @1.00) |
| Skill02_Dead_X 2 | Dead_X_Shoot_03  | → **state#30106** (exit @0.87) |
| WebStrike_Prepere | Dead_X_DashStrike_Prepere  | → **state#30106** (exit @1.00) |
| WebStrike_Jump | Dead_X_DashStrike_Jump  | → **state#30106** (exit @1.11) |
| WebStrike_Hit | Dead_X_DashStrike_Hit  | → **state#30106** (exit @0.96) |
| WebStrike_Jump_Short | Dead_X_DashStrike_Jump  | → **state#30106** (exit @1.00) |
| DashStrike_Jump_02 | Dead_X_DashStrike_Jump02  | → **state#30106** (exit @1.31) |
| DashStrike_Hit02 | Dead_X_DashStrike_Attack02  | → **state#30106** (exit @0.96) |
| DashStrike_Hit03 | Dead_X_DashStrike_Attack03  | → **state#30106** (exit @0.97) |
| DashStrike_Jump_03 | Dead_X_DashStrike_Jump03  | → **state#30106** (exit @1.00) |
| DashStrike_Jump_Short02 0 | Dead_X_DashStrike_Jump02  | → **state#30106** (exit @2.77) |
| YankDown01_Dead_X | Dead_X_YnakDown_Jump  | — |
| YankDown02_Dead_X | Dead_X_YnakDown_Down  | → **state#30106** (exit @0.99) |
| Dead_X_Fatality03_Attack | Dead_X_Fatality03_Attack  | → **Idle_Dead_X** (exit @1.00) |
| Dead_X_Fatality03_Slide | Dead_X_Fatality03_Slide  | → **Idle_Dead_X** (exit @1.00) |
| Fatality_Moto | Dead_X_MotodorMoto 001  | — |
| BaseCombo_D_Attack1 | Dead_X_BaseCombo01  | → **state#30106** (exit @1.15) |
| BaseCombo_D_Attack2 | Dead_X_BaseCombo02  | → **state#30106** (exit @1.12) |
| BaseCombo_D_Attack3 | Dead_X_BaseCombo03  | → **state#30106** (exit @1.08) |
| Shadow_SpiritJump | Dead_X_ShadowStrike_Spirit_Jump  | — |
| Shadow_Dead_Start | Dead_X_ShadowStrike_D_Start  | → **state#30106** (exit @0.83) |
| Shadow_Dead_End | Dead_X_ShadowStrike_D_End  | → **state#30106** (exit @0.88) |
| BaseCombo_Dash_pre | Dead_X_Dash_Pre  | → **state#30106** (exit @1.08) |
| BaseCombo_Dash_Attack | Dead_X_Dash_Attack  | → **state#30106** (exit @0.93) |
| BaseCombo_Dash_jump | Dead_X_Dash_Jump  | → **state#30106** (exit @0.83) |
| Shadow_SpiritAttack | Dead_X_ShadowStrike_Spirit_Attack  | — |
| A_Dead_X_SixSeven_ShortDance3_1 | A_Dead_X_SixSeven_ShortDance3_1  | → **state#30106** (exit @1.06) |
| A_Dead_X_SixSeven_ShortDance4_1 | A_Dead_X_SixSeven_ShortDance4_1  | → **state#30106** (exit @1.04) |
| A_Dead_X_SixSeven_ShortDance4_2 | A_Dead_X_SixSeven_ShortDance4_2  | → **state#30106** (exit @1.03) |
| A_Dead_X_SixSeven_ShortDance4_2 0 | A_Dead_X_SixSeven_ShortDance4_2  | → **state#30106** (exit @1.03) |
| A_Dead_X_SixSeven_ShortDance4_1 0 | A_Dead_X_SixSeven_ShortDance4_1  | → **state#30106** (exit @1.04) |

## Layer 1 — layer1 (default: New State, 1 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| New State (loop) | —  | — |

