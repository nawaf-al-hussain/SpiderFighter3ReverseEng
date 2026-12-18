# BareHandsController_Cap — AnimatorController

- Layers: 2
- Bound animation clips: 222
- Parameters: 89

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

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 175 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | Frank_Idle_Amp_V2  | → **Idle_Cap** (IdleStyleId == 515; WeaponType == 0) |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Hit1 | Hit1  | → **state#30106** (exit @0.98) |
| Hit2 | Hit2  | → **state#30106** (exit @0.97) |
| ThrowStoneHit | hulk_Skill02_Stun05_start_Enemy  | — |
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
| Land | Land  | → **Frank_RPG_Fighter_Idle** (MovementSpeed < 0.3)<br>→ **state#30090** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02) |
| FallDown | FallDown  | → **Land** (Falling == false 0) |
| Gliding (loop) | Cap_Idle_Fly_F, Cap_FlyingSpeed, Cap_Idle_Fly_L (+11) | → **state#30106** (MovementSpeed < 0.01; exit @0.75)<br>→ **state#30106** (isGrounded == true 0; exit @0.75) |
| Cap_FlyingStart | Cap_FlyingStart  | → **Gliding** (exit @0.97) |
| Cap_FlyingJump_F | Cap_FlyingJump_F  | → **Gliding** (exit @0.00) |
| MoveBlendTree_Cap (loop) | Dead_X_Idle, Spider_Walk, Spider_Walk_B (+10) | → **state#30106** (MovementSpeed < 0.01) |
| AB_Crouch_walk_forward (loop) | A_Spider@Crouch_Walk_F_Locomotion  | → **Idle_Cap** (MovementSpeed < 0.1) |
| AL_MoveBlendTree_Cap_Swimming (loop) | treadingWater, swimming  | → **state#30106** (IsInWater == false 0; IsSurfing == false 0)<br>→ **Surfing** (IsSurfing == true 0) |
| Surfing (loop) | A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_L_Spicing (+9) | → **AL_MoveBlendTree_Cap_Swimming** (IsSurfing == false 0; exit @0.88)<br>→ **HackerGirl_Trick_01** (Gwen == true 0; GwenId == 21)<br>→ **HackerGirl_Trick_02** (Gwen == true 0; GwenId == 22)<br>→ **HackerGirl_Trick_03** (Gwen == true 0; GwenId == 23; exit @0.00) |
| HackerGirl_Trick_01 | HG_Hover_Trick02  | → **Surfing** (exit @0.81) |
| HackerGirl_Trick_02 | HG_Hover_Trick_InPlace  | → **Surfing** (exit @0.79) |
| HackerGirl_Trick_03 | HG_Hover_Trick03  | → **Surfing** (exit @0.84) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30106** (Rotate == false 0) |
| Iron_Jump_Begin | Iron_Jump_Begin  | → **state#30106** (exit @0.00) |
| Iron_Jump | Iron_Jump  | → **state#30106** (exit @0.67) |
| Cap_FlyingEnd | Cap_FlyingEnd  | → **state#30106** (exit @0.71) |
| Deadpool_Fall_Loop | Dead_X_Fall_v2  | — |
| WallRunning (loop) | Spider@Wall_Jump_Hold_L, Spider@HiWall_LBoost_Loop, Spider@Wall_Vertical_Dash_Loop (+3) | → **state#30106** (IsWallRunning == false 0; exit @0.77) |
| AB_Spider@_JMP_WallBack | A_Spider@_JMP_WallBack  | → **Deadpool_Fall_Loop** (exit @0.95) |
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
| Idle_Cap (loop) | Cap_Idle  | — |
| Idle_Cap_SkillScreen (loop) | Cap_idleScreenFly  | — |
| Idle_StaticStand | Spider_Idle_StaticStand  | — |
| Defend | Baton_Block  | → **state#30106** (Defend == false 0) |
| evade_B_Cap | Cap_Evade_B  | → **state#30106** (exit @0.42) |
| evade_R_Cap | Cap_Evade_R  | → **state#30106** (exit @0.79) |
| evade_L_Cap | Cap_Evade_L  | → **state#30106** (exit @0.77) |
| evade_F_Cap | Cap_Evade_F  | → **state#30106** (exit @0.46) |
| Cap_BaseCombo_1 | Cap_BaseComboHands_01  | → **state#30106** (exit @0.98) |
| Cap_BaseCombo_2 | Cap_BaseComboHands_02  | → **state#30106** (exit @0.99) |
| Cap_baseCombo_3 | Cap_BaseComboLegs_03  | → **state#30106** (exit @0.98) |
| Cap_baseCombo_4 | Cap_BaseComboLegs_04  | → **state#30106** (exit @0.99) |
| Cap_baseCombo_5 | Cap_BaseComboLegs_05  | → **state#30106** (exit @0.85) |
| Cap_BaseCombo_1 0 | Spider_BaseCombo_01_02_Hand_Cap  | → **state#30106** (exit @0.97) |
| Cap_JumpAndHit_Skill01_1 | Cap_JumpAndHit_Skill01_1  | → **state#30106** (exit @0.98) |
| Cap_JumpAndHit_Skill01_2 | Cap_JumpAndHit_Skill01_2  | → **state#30106** (exit @1.00) |
| Cap_JumpAndHit_Skill01_3 | Cap_JumpAndHit_Skill01_3  | → **state#30106** (exit @1.00) |
| Cap_DushShield01 | Cap_DashShield  | → **state#30106** (exit @0.78) |
| Cap_PunchHardAir_Attack | Cap_PunchHardAir_Attack  | → **state#30106** (exit @0.85) |
| Cap_PunchHardAir_Prepare | Cap_PunchHardAir_Prepare  | — |
| Cap_PunchHardAir | Cap_PunchHardAirGorund_Fatality01  | → **state#30106** (exit @0.80) |
| Cap_PunchHardAir Strong | Cap_PunchHardAirGorund_Fatality01_Strong  | → **state#30106** (exit @0.80) |
| PunchShield | Cap_PunchShield_Fatality02  | → **state#30106** (exit @1.01) |
| PunchShield_Strong | Cap_PunchShield_Fatality02_Strong  | → **state#30106** (exit @1.01) |
| Cap_LightHammer | Cap_LightHammer  | → **state#30106** (exit @0.80) |
| Cap_StormHammer | Cap_StormHammer  | → **state#30106** (exit @0.80) |

## Layer 1 — layer1 (default: New State, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| New State (loop) | —  | — |
| Cap_ThrowShield | Cap_ThrowLine_NoShieldMove  | → **New State** (exit @0.75) |

