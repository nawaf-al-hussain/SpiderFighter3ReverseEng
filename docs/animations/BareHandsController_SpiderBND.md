# BareHandsController_SpiderBND — AnimatorController

- Layers: 2
- Bound animation clips: 371
- Parameters: 100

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
| Mission | type9 |  |
| MissionId | int | 0 |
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
| Tutorial | type9 |  |
| TutorialId | int | 0 |
| WallRunDirection | float | 0.0 |
| WallRunSpeed | float | 0.0 |
| WeaponType | int | 0 |
| WebStrike | type9 |  |
| WebStrikeId | int | 0 |
| WebSwing | type9 |  |
| WebSwingAngle | float | 0.0 |
| WebSwingId | int | 0 |
| WebZip | type9 |  |
| WebZipId | int | 0 |
| WebZipState | float | 0.5 |
| interrupt | type9 |  |
| isGrounded | bool | True |
| isOnPillar | bool | False |

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 287 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | Frank_Idle_Amp_V2  | → **AB_Idle_Spider** (WeaponType == 0; IdleStyleId == 1; IsCrouch == false 0; IsWallRunning == false 0)<br>→ **AB_Idle_Spider_Additional** (IdleStyleId == 11; WeaponType == 0; IsCrouch == false 0; IsWallRunning == false 0)<br>→ **AB_Spider_Idle_Dowm** (IsCrouch == true 0; IsWallRunning == false 0; exit @0.00)<br>→ **AB_Spider_Idle_Relax** (IdleStyleId == 13; WeaponType == 0; IsCrouch == false 0; IsWallRunning == false 0)<br>→ **AB_Spider_Perch_F** (IdleStyleId == 12; IsWallRunning == false 0; isGrounded == false 0; IsCrouch == false 0; exit @0.00) |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Hit1 | Hit1  | → **state#30104** (exit @0.98) |
| Hit2 | Hit2  | → **state#30104** (exit @0.97) |
| Spider3d_WebStrike | TakeHit_WebStrike  | → **state#30104** (exit @0.97) |
| Spider3d_EvadeGround | EvadeGroundEnemy  | → **state#30104** (exit @0.79) |
| ThrowStoneHit | hulk_Skill02_Stun05_start_Enemy  | — |
| WebYank_Hit | WebStrike_Enemy  | → **state#30104** (exit @0.85) |
| YankEnemy_Weapon_Enemy | YankEnemy_Weapon_Enemy  | → **state#30104** (exit @0.96) |
| YankThrow_Web_Enemy | YankThrow_Web_Enemy  | → **state#30104** (exit @1.05) |
| KneeFinish_Enemy_hit | KneeFinish_Enemy_hit  | — |
| KneeFinish_Enemy_webImpact | KneeFinish_Enemy_webImpact  | — |
| FrontHard | KB_Hit_m_HighFront_Stagger  | → **state#30104** (exit @0.50) |
| LeftHard | KB_Hit_m_HighLeft_Med  | → **state#30104** (exit @0.50) |
| FrontWeak | KB_Hit_m_HighFront_Weak  | → **state#30104** (exit @0.50) |
| RightWeak | KB_Hit_m_HighRight_Weak  | → **state#30104** (exit @0.50) |
| LeftMed | KB_Hit_m_HighLeft_Med  | → **state#30104** (exit @0.50) |
| RightMed | KB_Hit_m_HighRight_Med  | → **state#30104** (exit @0.50) |
| RightHard | KB_Hit_m_HighRight_Med  | → **state#30104** (exit @0.50) |
| LeftWeak | KB_Hit_m_HighLeft_Weak  | → **state#30104** (exit @0.50) |
| FrontMed | KB_Hit_m_HighFront_Med  | → **state#30104** (exit @0.50) |
| FrontHard | KB_Hit_p_HighUpper_Weak  | → **state#30104** (exit @1.02) |
| FrontWeak | KB_Hit_p_HighFront_Weak  | → **state#30104** (exit @1.01) |
| LeftMed | KB_Hit_p_MidLeft_Weak  | → **state#30104** (exit @0.50) |
| FrontHard | KB_Hit_m_MidFront_Stagger  | → **state#30104** (exit @0.76) |
| RightHard | KB_Hit_m_MidRight_Stagger  | → **state#30104** (exit @0.50) |
| FrontMed | KB_Hit_m_MidFront_Med  | → **state#30104** (exit @0.50) |
| Spider_CatFatality_KnockDown | Spider_CatFatality_KnockDown  | — |
| Spider_CatFatality_JumpOut | Spider_CatFatality_JumpOut  | → **state#30104** (exit @1.00) |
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
| EnemyYank_Down | YankDown_Back_Enemy  | → **state#30104** (exit @1.03) |
| EnemyYank_Down_Half | YankDown_Half_Enemy  | → **state#30104** (always) |
| YankDown_Enemy_fall_damage | YankDown_FallDamage_Enemy  | — |
| airLauncher_fall | YankDown_Front_Enemy  | → **state#30104** (exit @1.10) |
| web_shoot_Enemy | WebHit_Mid  | → **state#30104** (exit @1.01) |
| BreakWeb | WebHit_End  | → **state#30104** (exit @0.88) |
| HitLeftShoulder | WebHit_Strike_02  | → **KB_Block_Loop** (exit @1.00) |
| KickTossUKick_Hit1 | KickTossUkick_Enemy_1  | — |
| KickTossUkick_Enemy_2 | KickTossUkick_Enemy_2  | — |
| WebFlipStrike_Enemy_web_impack | Fatality_WebFlipStrike_Enemy_WebImpack  | — |
| WebFlipStrike_Enemy_web_impack 1 | Fatality_WebFlipStrike_Enemy_AirDownDamage  | → **state#30104** (exit @1.15) |
| WebShoot_Enemy (loop) | WebShoot_Сycle_Enemy  | — |
| WebShoot_Start_Enemy | WebShoot_Start_Enemy  | → **state#30104** (exit @1.37) |
| Skill02_Enemy_hit2 | Skill02_Enemy_hit2  | — |
| Skill02_Enemy_hit3 | Skill02_Enemy_hit3  | — |
| YankDown_Enemy1 | YankDown_Enemy1  | — |
| YankDown_Enemy2 | YankDown_Enemy2  | — |
| Fatality01_Enemy1 | Fatality01_Enemy1  | → **state#30104** (exit @1.04) |
| Fatality01_Enemy2 | Fatality01_Enemy2  | → **state#30104** (exit @1.04) |
| Fatality01_Enemy3 | Fatality01_Enemy3  | — |
| Fatality01_Enemy4 | Fatality02_Enemy4  | — |
| Fatality01_Enemy5 | Fatality02_Enemy5  | → **Fatality01_Enemy6** (exit @1.05) |
| Fatality01_Enemy6 | Fatality02_Enemy6  | — |
| hulk_Skill01_Stun04_loop_Enemy (loop) | hulk_Skill02_Stun05_loop_Enemy  | — |
| hulk_Skill01_Stun04_start_Enemy | hulk_Skill02_Stun05_start_Enemy  | — |
| hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy | hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy  | — |
| hulk_AirPunch_Fatality01 (loop) | hulk_Fatality01_Strong_F1_Enemy  | → **state#30104** (exit @1.00) |
| IronMan_PunchHard_hit1 | IronMan_PunchHard_hit1  | — |
| IronMan_PunchHard_hit2 | IronMan_PunchHard_hit2  | — |
| IronMan_PunchHard_standup | IronMan_PunchHard_standup  | — |
| BaseCombo02_IrM_Enemy | BaseCombo_Enemy_Hit02  | → **state#30104** (exit @1.21) |
| BaseCombo03_IrM_Enemy | BaseCombo_Enemy_Hit03  | → **state#30104** (exit @1.33) |
| BaseCombo01_IrM_Enemy | BaseCombo_Enemy_Hit01  | → **state#30104** (exit @1.06) |
| IronMan_AirPunch_victim | IronMan_AirPunch_victim  | — |
| IronMan_AirPunch_victim_standup | IronMan_AirPunch_victim_standup  | → **state#30104** (exit @1.02) |
| IronMan_Fatality01_victim | IronMan_Fatality01_victim  | — |
| IronMan_Fatality01_victim_take_damage | IronMan_Fatality01_victim_take_damage  | — |
| IronMan_Fatality01_victim_StandUp | IronMan_Fatality01_victim_StandUp  | → **state#30104** (exit @1.04) |
| IronMan_Fatality01_victim | IronMan_Fatality04_victim_stunn  | — |
| IronMan_Fatality01_victim_take_damage | IronMan_Fatality04_victim_hit  | — |
| IronMan_Fatality01_victim_StandUp | IronMan_Fatality04_victim_standup  | → **state#30104** (exit @1.03) |
| IronMan_Fatality02_victim_stunn | IronMan_Fatality02_victim_stunn  | — |
| IronMan_Fatality02_victim | IronMan_Fatality02_victim  | — |
| IronMan_Fatality02_victim_standup | IronMan_Fatality02_victim_standup  | → **state#30104** (exit @0.95) |
| IronMan_Fatality02_victim_stunn | IronMan_Fatality03_victim_stunn  | — |
| IronMan_Fatality02_victim | IronMan_Fatality03_victim01  | — |
| IronMan_Fatality02_victim_standup | IronMan_Fatality03_victim_standup  | → **state#30104** (exit @0.95) |
| IronMan_Fatality02_victim_stunn | Boss_Fatality02_victim_stunn  | — |
| IronMan_Fatality02_victim | Boss_Fatality02_victim_02  | — |
| IronMan_Fatality02_victim_standup | Boss_Fatality02_victim_standup  | → **state#30104** (exit @0.95) |
| IronMan_Fatality01_victim | Boss_Fatality01_victim  | — |
| IronMan_Fatality01_victim_take_damage | Boss_Fatality01_victim_take_damage  | — |
| IronMan_Fatality01_victim_StandUp | Boss_Fatality01_victim_StandUp  | → **state#30104** (exit @1.04) |
| IronMan_Fatality01_victim | Boss_Fatality04_victim_stunn  | — |
| IronMan_Fatality01_victim_take_damage | Boss_Fatality04_victim_hit  | — |
| IronMan_Fatality01_victim_StandUp | Boss_Fatality04_victim_standUp  | → **state#30104** (exit @1.03) |
| IronMan_Fatality02_victim_stunn | Boss_Fatality03_victim_stunn  | — |
| IronMan_Fatality02_victim | Boss_Fatality04_victim_hit  | — |
| IronMan_Fatality02_victim_standup | Boss_Fatality03_victim_standup  | → **state#30104** (exit @0.95) |
| Frank_Damage_E-Shock_02 (loop) | Frank_Damage_E-Shock_02  | — |
| Frank_Damage_E-Shock_02_complete | Frank_Damage_E-Shock_02_complete  | → **state#30104** (exit @0.84) |
| InTornado (loop) | Sandman_Torando  | — |
| FatalityCommon | A_SpiderNew_Fatality_Damage  | → **state#30104** (exit @0.94) |
| FatalityUpgrade | A_SpiderNew_Fatality_Damage_Electro  | → **state#30104** (exit @0.87) |
| Wolverine_ComboFinisher_StandUp | KnockDown_End  | — |
| AL_MoveBlendTree_Spider (loop) | A_Spider_Idle, A_Spider_Walk_Locomotion, A_Spider_Walk_B_Locomotion (+10) | → **state#30104** (MovementSpeed < 0.01; IdleStyleId != 13)<br>→ **AB_Spider_Idle_Relax** (MovementSpeed < 0.1; IdleStyleId == 13) |
| AL_MoveBlendTree_Spider_relaxed (loop) | A_Spider_Idle_Relax, A_Spider_Walk_Locomotion, A_Spider_Walk_B_Locomotion (+10) | → **state#30104** (MovementSpeed < 0.1) |
| AB_Crouch_walk_forward (loop) | A_Spider@Crouch_Walk_F_Locomotion  | → **AB_Spider_Perch_F** (MovementSpeed < 0.1) |
| AL_MoveBlendTree_Spider_Swimming (loop) | treadingWater, swimming  | → **state#30104** (IsInWater == false 0; IsSurfing == false 0)<br>→ **Surfing** (IsSurfing == true 0) |
| Surfing (loop) | A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_L_Spicing (+9) | → **HackerGirl_Trick_01** (Gwen == true 0; GwenId == 21)<br>→ **HackerGirl_Trick_02** (Gwen == true 0; GwenId == 22)<br>→ **HackerGirl_Trick_03** (Gwen == true 0; GwenId == 23)<br>→ **AL_MoveBlendTree_Spider_Swimming** (IsSurfing == false 0; exit @0.88) |
| HackerGirl_Trick_01 | HG_Hover_Trick02  | → **Surfing** (exit @0.81) |
| HackerGirl_Trick_02 | HG_Hover_Trick_InPlace  | → **Surfing** (exit @0.79) |
| HackerGirl_Trick_03 | HG_Hover_Trick03  | → **Surfing** (exit @0.84) |
| XZ_RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30104** (Rotate == false 0) |
| AB_PerchRotateLeft | A_Spider_Perch_Rotate_90_L_Mir_Locomotion  | → **AB_Spider_Perch_F** (IdleStyleId == 12; exit @0.62) |
| AB_PerchRotateRight | A_Spider_Perch_Rotate_90_R_Locomotion  | → **AB_Spider_Perch_F** (IdleStyleId == 12; exit @0.62) |
| Land | Land  | → **Frank_RPG_Fighter_Idle** (MovementSpeed < 0.3)<br>→ **state#30090** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02) |
| FallDown | FallDown  | → **Land** (Falling == false 0) |
| AL_LocomotionFlyUpDown | A_Spider_FlyAnimation_v2, A_Spider_SwingUpDownPose_02, A_Spider_SwingUpDownPose_03 (+1) | — |
| AB_Spider_DownRoll | A_Spider_DownRoll  | → **state#30104** (exit @1.02) |
| AB_Spider_Jump_v2_Landing | A_Spider_Jump_Landing  | → **state#30104** (exit @0.97) |
| AB_Spider_Jump _Up | A_Spider_Jump_v2_Up  | — |
| AB_Spider_Jump _fly | A_Spider_Jump_v2_Fly  | — |
| AB_Spider_Jump_Roll_ToRun | A_Spider_DownRoll_ToRun  | → **state#30104** (always) |
| AB_Spider_Jump_v2_ToRun | A_Spider_Jump_v2_ToRun  | → **state#30104** (exit @1.01) |
| AL_LocomotionFlyUpDown_LyingWithPhone (loop) | A_Spider_FlyAnimation_v2, SpiderHero_Fly_07 (1), SpiderHero_Fly_01  | — |
|  AL_LocomotionFlyUpDown_Lying | A_Spider_SwingUpDownPose_02, SpiderHero_Fly_07 (1), SpiderHero_Fly_01 (1)  | — |
| AL_LocomotionFlyUpDown_SpinsForward (loop) | A_Spider_FlyAnimation_v2, SpiderHero_Fly_02  | — |
| AL_LocomotionFlyUpDown_SpinsSideways (loop) | A_Spider_FlyAnimation_v2, SpiderHero_Fly_03  | — |
| AL_LocomotionSwingFront | A_Spider_SwingFrontPose_01, A_Spider_SwingFrontPose_02, A_Spider_SwingFrontPose_03 (+3) | — |
| AB_Spider_BackflipToApexRoll | A_Spider_BackflipToApex_Locomotion  | — |
| AB_Spider_Fail (loop) | A_Spider_Fail_Locomotion  | → **state#30104** (exit @1.03) |
| AB_Spider_LeftHandTransition | A_Spider_LeftHandTransition_Locomotion  | — |
| AB_Spider_rightHandTransition | A_Spider_rightHandTransition_Locomotion  | — |
| AB_Spider_Swing_Fly_01 | A_Spider_Swing_Fly_01_Locomotion  | — |
| AB_Spider_Swing_Fly_02 | A_Spider_Swing_Fly_02_Locomotion  | — |
| AB_Spider_Swing_Fly_03 | A_Spider_Swing_Fly_03_Locomotion  | — |
| AB_Spider_Swing_Fly_04 | A_Spider_Swing_Fly_04_Locomotion  | — |
| AB_Spider_Swing_Fly_04_mir | A_Spider_Swing_Fly_04_Locomotion  | — |
| AB_Spider_Swing_Fly_01_mir | A_Spider_Swing_Fly_01_Locomotion  | — |
| AB_Spider_Swing_Fly_02_mir | A_Spider_Swing_Fly_02_Locomotion  | — |
| AB_Spider_Swing_Fly_03_mir | A_Spider_Swing_Fly_03_Locomotion  | — |
| AL_LocomotionSwingFront_2 | A_Spider_SwingFrontPose02_01, A_Spider_SwingFrontPose02_02, A_Spider_SwingFrontPose02_03 (+3) | — |
| AL_LocomotionSwingFront_3 | A_Spider_SwingFrontPose03_01, A_Spider_SwingFrontPose03_02, A_Spider_SwingFrontPose03_03 (+3) | — |
| AL_LocomotionSwingFront_4 | A_Spider_SwingFrontPose02_01, A_Spider_SwingFrontPose02_02, A_Spider_SwingFrontPose02_03 (+3) | — |
| AL_LocomotionSwingFront_5 | A_Spider_SwingFrontPose03_01, A_Spider_SwingFrontPose03_02, A_Spider_SwingFrontPose03_03 (+3) | — |
| A_Spider_SwingUpDownPose_01 | A_Spider_SwingUpDownPose_01  | — |
| AL_WallRunning | A_Spider@Wall_Jump_Hold_L_Idle, A_Spider@HiWall_RBoost_Loop_Locomotion, A_Spider@Wall_Vertical_Dash_Loop_Locomotion (+3) | → **state#30104** (IsWallRunning == false 0; exit @1.01) |
| AB_Jump01_Assasssin | A_Spider_Jump_wall_horizontal  | → **state#30104** (exit @1.03) |
| AB_Spider@Jmp_Move_Left_Root | A_Spider@Jmp_Move_Left_Root_Locomotion  | → **state#30104** (exit @1.00) |
| AB_Spider@Jmp_Move_Right_Root | A_Spider@Jmp_Move_Right_Root_Locomotion  | → **state#30104** (exit @0.98) |
| AB_Spider@_JMP_WallBack | A_Spider@_JMP_WallBack  | → **state#30104** (exit @0.95) |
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
| AB_Idle_Spider (loop) | A_Spider_Idle  | — |
| AB_Idle_Spider_Additional | A_Spider_Idle_Add  | → **AB_Idle_Spider** (IdleStyleId == 1; exit @0.92)<br>→ **AB_Spider_Idle_Relax** (exit @0.92) |
| AB_Idle_Preview (loop) | A_SpiderBND_IdleScreen  | — |
| AB_Spider_Idle_Dowm (loop) | A_Spider_Idle_Dowm  | — |
| AB_Spider_Perch_F (loop) | A_Spider_Perch_F  | — |
| AB_Spider_Idle_Relax (loop) | A_Spider_Idle_Relax  | — |
| AB_Idle_Spider_Additional_relax | A_Spider_Idle_RelaxLeft  | → **AB_Spider_Idle_Relax** (exit @0.95) |
| AB_Spider_Idle_RelaxRight | A_Spider_Idle_RelaxRight  | → **AB_Spider_Idle_Relax** (exit @0.95) |
| AB_Spider_Idle2 | A_Spider_Idle_Relax2  | → **AB_Spider_Idle_Relax** (exit @0.95) |
| AB_Spider_Idle3 | A_Spider_Idle_Relax3  | → **AB_Spider_Idle_Relax** (exit @0.94) |
| AB_Idle_StaticStand | Spider_Idle_StaticStand  | — |
| Defend | Baton_Block  | → **state#30104** (Defend == false 0) |
| Spider_Scare (loop) | NPC_Man_Robber  | — |
| AB_evadeBack | A_SpiderNew_Evade  | → **state#30104** (exit @0.51) |
| AB_evadeForward | A_Spider_EvadeForward_Locomotion  | → **state#30104** (exit @0.46) |
| AB_evadeRight | A_Spider_EvadeRight_Locomotion  | → **state#30104** (exit @0.85) |
| AB_evadeLeft | A_Spider_EvadeLeft_Locomotion  | → **state#30104** (exit @0.81) |
| AB_Spider_Evade_Down | A_Spider_Evade_Down_Locomotion  | → **state#30104** (exit @0.85) |
| AB_SwingKick_Spider | SpiderHero_SwingKickNew  | → **state#30104** (exit @1.06) |
| AB_Spider_SwimingKick_Land | SpiderHero_SwingKickNew_land  | → **AB_Spider_SwimingKick_Land_release** (exit @1.01) |
| AB_Spider_SwimingKick_Land_release | SpiderHero_SwingKickNew_landre  | → **state#30104** (exit @0.98) |
| AB_Spider_WebShoot | A_Spider_WebShoot  | → **Frank_RPG_Fighter_Idle** (exit @0.92) |
| AB_YankEnemy_web_shoot | A_Spider_YankEnemy_WebShoot  | → **state#30104** (always) |
| AB_web_strike_jump_long | A_Spider_Fatality_WebUKick_Jump  | → **state#30104** (exit @1.11) |
| AB_web_strike_jump_hit | A_Spider_Fatality_WebUKick_Hit  | → **state#30104** (exit @0.98) |
| AB_YankDown_attack_Spider | A_Spider_YankDown_attack  | → **state#30104** (exit @0.75) |
| AB_YankDown_web_shoot_Spider | A_Spider_YankDown_web_shoot  | → **state#30104** (exit @1.00) |
| AB_YankDown_web_pull_Spider | A_Spider_YankDown_web_pull  | → **state#30104** (exit @0.63) |
| AB_web_strike_jump_prepare | A_Spider_Fatality_WebUKick_Prepare  | → **state#30104** (exit @1.09) |
| AB_YankEnemy_Spider_WebPull_short | A_Spider_YankEnemy_WebPull  | → **state#30104** (exit @0.99) |
| AB_YankEnemy_Spider_WebPullBegin_short | A_Spider_YankEnemy_WebPullBegin  | → **state#30104** (exit @1.00) |
| AB_jumpAirAttack | A_Spider_AirCombo_Jump  | — |
| AB_AirCombo_Spider_Attack_1 | A_Spider_AirCombo_Attack01  | → **AB_AirCombo_Spider_Attack_1_exit** (HandsSkill == true 0; HandsSkillId == 1020)<br>→ **AB_AirCombo_Spider_Attack_2_exit** (HandsSkill == true 0; HandsSkillId == 1030; exit @1.00) |
| AB_AirCombo_Spider_Attack_2 | A_Spider_AirCombo_Attack02  | → **AB_AirCombo_Spider_Attack_2_exit** (HandsSkill == true 0; HandsSkillId == 1030)<br>→ **AB_AirCombo_Attack3_Spider_fall** (HandsSkill == true 0; HandsSkillId == 1040; exit @0.99) |
| AB_AirCombo_Spider_Attack_3 | A_Spider_AirCombo_Attack03  | → **AB_AirCombo_Attack3_Spider_fall** (HandsSkill == true 0; HandsSkillId == 1040) |
| AB_AirCombo_Spider_Attack_1_exit | A_Spider_AirCombo1_Exit  | → **AB_AirCombo_Spider_Attack_1_exit_land** (exit @1.00) |
| AB_AirCombo_Spider_Attack_2_exit | A_Spider_AirCombo2_Exit  | → **AB_AirCombo_Spider_Attack_2_exit_land** (exit @1.00) |
| AB_Jump_prepare | A_Spider_AirCombo_Jump_Prepere  | → **AB_jumpAirAttack** (exit @1.01) |
| AB_AirCombo_Attack3_Spider_fall | A_Spider_AirCombo_Attack03_Fall  | → **AB_AirCombo_Attack3_Spider_land** (exit @1.00) |
| AB_AirCombo_Attack3_Spider_land | A_Spider_AirCombo_Attack03_Land  | → **state#30104** (exit @0.00) |
| AB_AirCombo_Spider_Attack_1_exit_land | A_Spider_AirCombo1_Exit_Land  | → **state#30104** (exit @0.01) |
| AB_AirCombo_Spider_Attack_2_exit_land | A_Spider_AirCombo2_Exit_Land  | → **state#30104** (exit @0.06) |
| AB_Rotate (loop) | A_Spider_YankThrow_Rotate_loop  | — |
| AB_Throw | A_Spider_YankThrow_Throw  | → **AB_throwEnd** (exit @0.00) |
| AB_Pull | A_Spider_YankThrow_Pull  | → **state#30104** (exit @1.09) |
| AB_throwEnd | A_Spider_YankThrow_ThrowEnd  | → **state#30104** (exit @0.92) |
| AB_YankThrow_Spider_rotate_to_throw | A_Spider_YankThrow_Rotate_to_throw  | → **AB_Throw** (HandsSkill == true 0; HandsSkillId == 112) |
| AB_BaseCombo_Hand01 | A_SpiderNew_BaseCombo_01_01  | → **state#30104** (exit @1.14) |
| AB_BaseCombo_Hand02 | A_SpiderNew_BaseCombo_01_02  | → **state#30104** (exit @1.05) |
| AB_BaseCombo_Leg01 | A_SpiderHero_Claws_BaseCombo_02_01  | → **state#30104** (exit @1.13) |
| AB_BaseCombo_Leg02 | A_SpiderHero_Claws_BaseCombo_02_02  | → **state#30104** (exit @1.02) |
| AB_BaseCombo03 | A_SpiderNew_BaseCombo_04  | → **state#30104** (exit @1.00) |
| AB_BaseCombo_Leg03_01 | A_SpiderHero_Claws_BaseCombo_02_03  | → **state#30104** (exit @1.06) |
| AB_BaseCombo_Leg03_02 | A_SpiderHero_Claws_BaseCombo_02_04  | → **state#30104** (exit @1.00) |
| AB_BaseCombo_Leg03_03 | A_SpiderNew_BaseCombo_04  | → **state#30104** (exit @1.01) |
| AB_BaseCombo_Leg03_04 | A_SpiderNew_BaseCombo_04  | → **state#30104** (exit @1.00) |
| AB_Spider_Evade_WebStrike02_SpawnWeb 0 | A_Spider_Evade_WebStrike02_Prepare  | — |
| AB_Spider_Evade_WebStrike02_jump | A_Spider_Evade_WebStrike02_Jump  | — |
| AB_Spider_Evade_WebStrike02_Attack | A_Spider_Evade_WebStrike02_Attack  | → **state#30104** (exit @0.57) |
| AB_Spider_Evade_WebStrike02_SpawnWeb | A_Spider_Evade_WebStrike02_SpawnWeb  | — |
| AB_Spider_FlyWebStrike_prepare | A_Spider_FlyWebStrike_prepare  | — |
| AB_Spider_FlyWebStrike_jump | A_Spider_FlyWebStrike_jump  | — |
| AB_Spider_FlyWebStrike_hit | A_Spider_FlyWebStrike_hit  | → **state#30104** (exit @1.02) |
| AB_Spider_ZipWebStrike_prepare | A_Spider_ZipWebStrike_prepare  | — |
| AB_Spider_ZipWebStrike_jump | A_Spider_ZipWebStrike_jump  | — |
| AB_Spider_ZipWebStrike_hit | A_Spider_ZipWebStrike_hit  | → **state#30104** (exit @1.04) |
| AB_Spider_DashAttack01Jump | A_SpiderNew_Dash_Jump  | → **state#30104** (exit @1.65) |
| AB_Spider_DashAttack01Attack | A_SpiderNew_Dash_Attack  | → **state#30104** (exit @0.98) |
| AB_KneeFinish_Prepare | A_Spider_Fatality_KneeFinish_Prepare  | → **state#30104** (exit @1.00) |
| AB_KneeFinish_Jump | A_Spider_Fatality_KneeFinish_Jump  | → **state#30104** (exit @1.00) |
| AB_KneeFinish_Attack | A_Spider_Fatality_KneeFinish_Attack  | → **state#30104** (exit @1.00) |
| AB_KneeFinish_Land | A_Spider_Fatality_KneeFinish_Land_Start  | → **state#30104** (exit @1.00) |
| AB_KneeFinish_Land_Finish | A_Spider_Fatality_KneeFinish_Land_Finish  | → **state#30104** (exit @0.57) |
| AB_WebFlipStrike_Pull | A_Spider_Fatality_WebFlipStrike_Pull  | → **state#30104** (exit @1.00) |
| AB_WebFlipStrike_Jump | A_Spider_Fatality_WebFlipStrike_Jump  | → **state#30104** (exit @1.00) |
| AB_WebFlipStrike_land | A_Spider_Fatality_WebFlipStrike_End  | → **state#30104** (exit @1.00) |
| AB_KickTossUKick | A_Spider_Fatality_KickTossUkick  | → **state#30104** (exit @0.87) |
| AL_LocomotionZipFront_Fly_End_Long (loop) | A_Spider_FlyPose_Straight, A_Spider_FlyPose_End, A_Spider_Perch_F  | — |
| AL_LocomotionZipFront_Fly_End_Short | A_Spider_SwingUpDownPose_01, A_Spider_LandInPerch, A_Spider_Perch_F  | — |
| AB_Web_ZipGround_ShootWeb | A_Spider_IdleToJump_Shoot  | — |
| AB_Web_ZipPillarJump | A_Spider_SitAndJump_Jump  | — |
| AB_Web_ZipPillar_ShootWeb | A_Spider_SitAndJump_Shoot  | — |
| AB_Spider_IdleToJump_Jump | A_Spider_IdleToJump_Jump  | — |
| AB_Spider_VerticalSwirl | A_Spider_VerticalSwirl  | — |
| AB_Spider_Sit_Shoot_Vertical | A_Spider_Sit_Shoot_Vertical_Locomotion  | — |
| AB_Sit_Jump_vertical | A_Spider_Sit_Jump_Vertical_Locomotion  | — |
| AB_FlyPose_Straight_Vertical | A_Spider_FlyPose_Straight_Vertical_Locomotion  | — |
| SitToStrongJump | A_Spider_SitToStrongJump_Locomotion  | — |
| FlyToStrongJump | A_Spider_FlyToSpeed_Shoot_Locomotion  | — |
| WebThrowingStart | A_SpiderNew_Web_Start  | — |
| WebThrowingEnd | A_SpiderNew_Web_End  | → **Frank_RPG_Fighter_Idle** (exit @0.90) |
| ThrowStoneCommon | A_SpiderNew_StoneAttack  | → **Frank_RPG_Fighter_Idle** (exit @0.90) |
| ThrowStoneUpgradedStart | A_SpiderNew_StoneTornado_Start  | — |
| ThrowStoneUpgradedEnd | A_SpiderNew_StoneTornado_End  | → **Frank_RPG_Fighter_Idle** (exit @0.90) |
| LaserUpgradedStart | A_SpiderNew_Lasers_4_Start  | — |
| LaserUpgradedEnd | A_SpiderNew_Lasers_4_End  | → **Frank_RPG_Fighter_Idle** (exit @0.70) |
| EvasionUpgradedStart | A_Spider_Claw_EvadeDamege_Start  | → **Frank_RPG_Fighter_Idle** (exit @0.90) |
| EvasionUpgraded | A_Spider_Claw_EvadeDamege_End  | — |
| LaserCommonStart | A_SpiderNew_Lasers_2_Start  | — |
| LaserCommonEnd | A_SpiderNew_Lasers_2_End  | → **Frank_RPG_Fighter_Idle** (exit @0.70) |
| Fatality | A_SpiderNew_Fatality  | → **Frank_RPG_Fighter_Idle** (exit @0.90) |
| AB_Spider_Macine_JumpOut | A_Spider_Macine_Start  | — |
| AB_Spider_Macine_Loop (loop) | A_Spider_Macine_Loop  | — |
| AB_Spider_Macine_End | A_Spider_Macine_End  | → **state#30104** (exit @0.90) |
| AB_Esc_StandRoll_Back_Root | A_Spider_Macine_Fail  | → **state#30104** (exit @0.99) |
| AB_F_SpiderTutorialCasc | A_SpiderTutorial_Start_Catscene  | — |
| AB_SpiderTutorialHold2 | A_Spider_Start_Hold_Catscene  | — |
| AB_SpiderTutorialStart2 | A_Spider_Start_Catscene  | — |
| SpiderTutorial_FistMission_Enemy | A_SpiderTutorial_FistMission_Enemy_Catscene  | → **state#30104** (exit @0.94) |
| SpiderTutorial_SecondMission_Enemy | A_SpiderTutorial_SecondMission_Enemy_Catscene  | → **state#30104** (exit @0.94) |
| AB_Fra_Prov_Spider_Catscene_StartBank | A_Spider_Catscene_StartBank  | → **state#30104** (exit @1.00) |

## Layer 1 — layer1 (default: New State, 2 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| New State (loop) | —  | — |
| WebShooting | A_Spider_WebShooting  | → **New State** (exit @0.70) |

