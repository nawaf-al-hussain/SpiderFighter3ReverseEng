# BareHandsController_Sandman — AnimatorController

- Layers: 1
- Bound animation clips: 237
- Parameters: 96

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
| Fly | type9 |  |
| FlyId | int | 0 |
| FlyXAxis | float | 0.0 |
| FlyYAxis | float | 0.0 |
| FlyZAxis | float | 0.0 |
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
| Sandman | type9 |  |
| SandmanId | int | 0 |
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
| WallRunDirection | float | 0.0 |
| WallRunSpeed | float | 0.0 |
| WeaponType | int | 0 |
| WebZip | type9 |  |
| WebZipId | int | 0 |
| WebZipState | float | 0.0 |
| interrupt | type9 |  |
| isGrounded | bool | True |
| isOnPillar | bool | False |

## Layer 0 — layer0 (default: Idle NoLeg, 209 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Idle NoLeg (loop) | SM_NoLeg_Idle  | — |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Idle NoLeg** (exit @1.00) |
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
| Sandman_HitWater | Sandman_HitWater  | — |
| Sandman_AfterHitWater | Sandman_AfterHitWater  | → **Idle NoLeg** (exit @0.82) |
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
| InTornado (loop) | Sandman_Torando  | — |
| FatalityCommon | A_SpiderNew_Fatality_Damage  | → **state#30106** (exit @0.94) |
| FatalityUpgrade | A_SpiderNew_Fatality_Damage_Electro  | → **state#30106** (exit @0.87) |
| Wolverine_ComboFinisher_StandUp | KnockDown_End  | — |
| FloatInAir (loop) | Sandman_Idle_Fly_Down, Sandman_Idle_Fly, Sandman_Idle_Fly_L (+4) | — |
| MoveBlendTree_Hulk (loop) | A_Venom_Run, Rhino_Walk_B, SM_NoLeg_Idle (+3) | → **state#30106** (MovementSpeed < 0.1) |
| AB_Crouch_walk_forward (loop) | A_Spider@Crouch_Walk_F_Locomotion  | → **AB_Sandman_Perch_F** (MovementSpeed < 0.1) |
| AL_MoveBlendTree_Sandman_Swimming (loop) | treadingWater, swimming  | → **state#30106** (IsInWater == false 0; IsSurfing == false 0)<br>→ **Surfing** (IsSurfing == true 0) |
| Surfing (loop) | A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_F_Spicing, A_HG_Idle_HoverBoard_03_L_Spicing (+9) | → **HackerGirl_Trick_01** (GwenId == 21; Gwen == true 0)<br>→ **HackerGirl_Trick_02** (GwenId == 22; Gwen == true 0)<br>→ **HackerGirl_Trick_03** (GwenId == 23; Gwen == true 0)<br>→ **AL_MoveBlendTree_Sandman_Swimming** (IsSurfing == false 0; exit @0.88) |
| HackerGirl_Trick_01 | HG_Hover_Trick02  | → **Surfing** (exit @0.81) |
| HackerGirl_Trick_02 | HG_Hover_Trick_InPlace  | → **Surfing** (exit @0.79) |
| HackerGirl_Trick_03 | HG_Hover_Trick03  | → **Surfing** (exit @0.84) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30106** (Rotate == false 0) |
| FallDown | Hulk_jump_Down  | → **Land** (Falling == false 0) |
| AirBlend | Hulk_Jumpi_Fly_Up, Hulk_JumpiSmal_InPlace_JumpLoop  | — |
| Land | Hulk_jump_Floar  | → **state#30092** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02)<br>→ **Idle NoLeg** (exit @0.81) |
| Hulk_Jump_V02_In PlaceFloarDown | Hulk_Jump_Landing  | → **MoveBlendTree_Hulk** (exit @0.00) |
| Venom AirDash | Venom_AirDash_02_InPlace_Jump  | → **FallDown** (Falling == true 0)<br>→ **Land** (isGrounded == true 0) |
| Venom AirDashPrepare | Venom_AirDash_02_InPlace_Prepare  | — |
| Venom_Climb_Right_Hand_Prepare | Hulk_Climb_JumpiWall_InPalce_V2_Pre_Mir  | — |
| Venom_Climb_Left_Hand_Prepare | Hulk_Climb_JumpiWall_InPalce_V2_pre  | — |
| Venom_Climb_Right_Hand | Hulk_Climb_JumpiWall_InPalce_V2_JumpLoop_Mir  | — |
| Venom_Climb_Left_Hand | Hulk_Climb_JumpiWall_InPalce_V2_JumpLoop  | — |
| Death | Death  | → **Idle NoLeg** (Death == false 0) |
| Enemy1_Death | Enemy1_Death  | → **Idle NoLeg** (Death == false 0) |
| TopLeftWeak | KB_HighKO_L  | → **Idle NoLeg** (Death == false 0) |
| TopFrontWeak | KB_KO_Head  | → **Idle NoLeg** (Death == false 0) |
| TopRightWeak | KB_HighKO_R  | → **Idle NoLeg** (Death == false 0) |
| TopFrontHard | KB_HighKO_Powerful  | → **Idle NoLeg** (Death == false 0) |
| MidFrontWeak | KB_MidKO  | → **Idle NoLeg** (Death == false 0) |
| MidFrontHard | KB_MidKO_Powerful  | → **Idle NoLeg** (Death == false 0) |
| MidFrontAir | KB_HighKO_Air  | → **Idle NoLeg** (Death == false 0) |
| Mid_StunDown | Frank_Damage_Mid_StunDown  | → **Idle NoLeg** (Death == false 0) |
| KnockDown_Up | KnockDown_Up  | — |
| Idle_Add_Sandman_Screen (loop) | Venom_Idle  | — |
| AB_Sandman_Perch_F (loop) | A_Spider_Perch_F  | — |
| Spawn | Sandman_Spawn  | → **Idle NoLeg** (exit @0.75) |
| Idle_StaticStand | Spider_Idle_StaticStand  | — |
| Sandman_Climb_Left_Hand_Idle (loop) | Hulk_Wall_Idle_mirror  | — |
| Sandman_Climb_Left_Hand | Hulk_Climb_JumpiWall_InPalce_V2_End  | → **Sandman_Climb_Left_Hand_Idle** (exit @0.88) |
| Sandman_Climb_Right_Hand | Hulk_Climb_JumpiWall_InPalce_V2_End_Mir  | → **Sandman_Climb_Right_Hand_Idle** (exit @0.88) |
| Sandman_Climb_Right_Hand_Idle (loop) | Hulk_Wall_Idle  | — |
| Open Heap (loop) | Sandman_CutScene_Intro_Root (1)  | → **Idle NoLeg** (exit @0.88) |
| evadeBack | hulk_Step_B  | → **state#30106** (exit @0.80) |
| evadeLeft | hulk_Step_L_V02  | → **state#30106** (exit @0.80) |
| evadeForward | hulk_Step_F_V02  | → **state#30106** (exit @0.80) |
| evadeRight | hulk_Step_R_V02  | → **state#30106** (exit @0.80) |
| hulk_Step_F_V02_Short | hulk_Step_F_V02_Short  | → **Idle NoLeg** (exit @0.50) |
| Spwan_golems_animation | Sandman_CutScene_Intro_Root  | → **Idle NoLeg** (exit @0.95) |
| Sandman_Throw | Sandman_Throw  | → **Idle NoLeg** (exit @0.93) |
| Spawn_golems_animation_phase_2 | Sandman_spawn_golem_phase_2  | → **Idle NoLeg** (exit @0.98) |
| FingersShot | Sandman_Skill_Shot  | → **Idle NoLeg** (exit @0.93) |
| Spawn companions | Sandman_Priziv  | → **Idle NoLeg** (exit @0.88) |
| KnockOff | SM_NoLeg_KnockOff  | → **Idle NoLeg** (exit @0.55) |
| hammer 02 | Sandman_BaseAttack_01_BlendShape_02  | → **Idle NoLeg** (exit @1.00) |
| hammer 01 | Sandman_BaseAttack_01_BlendShape_01  | → **Idle NoLeg** (exit @1.00) |
| hammer 03 | Sandman_BaseAttack_01_BlendShape_03  | → **Idle NoLeg** (exit @0.87) |
| Full series hammer | Sandman_BaseAttack_01_BlendShape  | → **Idle NoLeg** (exit @0.92) |
| Full series scythe | Sandman_BaseAttack_02_Blendshape  | → **Idle NoLeg** (exit @0.93) |
| SplashDamage | Sandman_Attack_01_Blendshape  | → **Idle NoLeg** (exit @0.91) |
| scythe 03 | Sandman_BaseAttack_02_Blendshape_03  | → **Idle NoLeg** (exit @0.88) |
| scythe 01 | Sandman_BaseAttack_02_Blendshape_01  | → **Idle NoLeg** (exit @1.00) |
| scythe 02 | Sandman_BaseAttack_02_Blendshape_02  | → **Idle NoLeg** (exit @1.00) |
| third 01 | Sandman_BaseAttack_03_BlendShape_01  | → **Idle NoLeg** (exit @1.00) |
| third 02 | Sandman_BaseAttack_03_BlendShape_02  | → **Idle NoLeg** (exit @1.00) |
| third 03 | Sandman_BaseAttack_03_BlendShape_03  | → **Idle NoLeg** (exit @0.87) |
| fourth 03 | Sandman_BaseAttack_04_BlendShape_03  | → **Idle NoLeg** (exit @0.87) |
| fourth 02 | Sandman_BaseAttack_04_BlendShape_02  | → **Idle NoLeg** (exit @1.00) |
| fourth 01 | Sandman_BaseAttack_04_BlendShape_01  | → **Idle NoLeg** (exit @1.00) |
| DigInEnter | A_Golem_DugIn_Start  | → **DigInLoop** (exit @0.53) |
| DigInLoop (loop) | A_Golem_DugIn_Loop  | — |
| DigInExit | A_Golem_DugIn_End  | → **Idle NoLeg** (exit @0.49) |
| Tornado_Start | A_Golem_Tornado_Rotate_Start  | → **Idle NoLeg** (exit @1.00) |
| Tornado_End | A_Golem_Tornado_Rotate  | → **Idle NoLeg** (exit @0.90) |
| Tornado_Loop (loop) | A_Golem_Tornado_Rotate _loop  | — |
| Runinng_Start | Sandman_Skill_Running_Start  | — |
| Run | Sandman_Skill_Running_Loop  | — |
| RunningEnd | Sandman_Skill_Running_End  | → **Idle NoLeg** (exit @0.90) |
| Landing | Sandman_Skill_Jump_Attack_Attack  | → **Idle NoLeg** (exit @0.92) |
| Jump | Sandman_Skill_Jump_Attack_Jump  | → **Idle NoLeg** (exit @1.00) |
| JumpPrepare | Sandman_Skill_Jump_Attack_Pre  | → **Idle NoLeg** (exit @1.00) |
| Flat Jump | Sandman_JumpBellyAttack  | → **Idle NoLeg** (exit @0.95) |
| Elbov attack | Sandman_JumpElbovAttack  | → **Idle NoLeg** (exit @0.84) |
| Landing | Sandman_Skill_Jump_Attack_Attack  | → **Idle NoLeg** (exit @0.80) |
| Jump | Sandman_Skill_Jump_Attack_Jump  | — |
| JumpPrepare | Sandman_Skill_Jump_Attack_Pre  | → **Idle NoLeg** (exit @0.25) |
| Hand shot | Sandman_Skill_Shot_01  | → **Idle NoLeg** (exit @0.80) |
| Sandburst start | Sandman_Skill_Sandburst_start  | → **Idle NoLeg** (always) |
| Sand burst end | Sandman_Skill_Sandburst_end  | → **Idle NoLeg** (exit @0.77) |
| Running (loop) | Kingpin_RunningStart_Run  | — |
| End Running | Kingpin_RunningStart_End  | → **Idle NoLeg** (exit @0.76) |

