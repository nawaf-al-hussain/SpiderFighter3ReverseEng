# BareHandsController_Enemy — AnimatorController

- Layers: 2
- Bound animation clips: 369
- Parameters: 82

| Parameter | Type | Default |
| --- | --- | --- |
| Baton | type9 |  |
| BatonId | int | 0 |
| Bazooka | type9 |  |
| BazookaId | int | 0 |
| BehaviourScenario | type9 |  |
| BehaviourScenarioId | int | 0 |
| ClownAttack | type9 |  |
| ClownAttackId | int | 0 |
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
| Falling | bool | False |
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
| IsRelaxed | bool | False |
| IsRun | bool | False |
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
| LookX | float | 0.0 |
| LookY | float | 0.0 |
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
| WeaponType | int | 0 |
| interrupt | type9 |  |
| isGrounded | bool | True |

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 305 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | Frank_Idle_Amp_V2  | → **Idle_Add_Bazooka_Enemy** (WeaponType == 1; IdleStyleId == 31)<br>→ **IdleOneHandWeapon** (WeaponType == 1; IdleStyleId == 0)<br>→ **IdleTwoHandWeapon** (WeaponType == 2; IdleStyleId == 0; exit @0.00)<br>→ **Idle_Bazooka_Enemy** (WeaponType == 1; IdleStyleId == 3)<br>→ **Idle_Kingpin** (WeaponType == 0; IdleStyleId == 901)<br>→ **Idle_ShieldAndBaton** (IdleStyleId == 210; WeaponType == 1)<br>→ **Idle_SheildAndBaton_Additional** (IdleStyleId == 211; WeaponType == 1)<br>→ **Idle_Rifle_Enemy** (IdleStyleId == 220; WeaponType == 1)<br>→ **Idle_Rifle_Add_Enemy** (IdleStyleId == 221; WeaponType == 1)<br>→ **Idle_Pistol_Enemy** (IdleStyleId == 240; WeaponType == 1)<br>→ **Idle_Pistol_Add_Enemy** (IdleStyleId == 241; WeaponType == 1)<br>→ **Idle_Baton** (IdleStyleId == 260; WeaponType == 1)<br>→ **Idle_Add_Baton** (IdleStyleId == 261; WeaponType == 1)<br>→ **Idle_Rhino** (WeaponType == 0; IdleStyleId == 911)<br>→ **Idle_DualSword** (IdleStyleId == 941; WeaponType == 0)<br>→ **Frank_Idle_Relax** (IsRelaxed == true 0; IdleStyleId == 2; exit @0.92)<br>→ **Idle_SandMan** (WeaponType == 0; IdleStyleId == 916)<br>→ **Idle_SandMan** (WeaponType == 0; IdleStyleId == 917; exit @0.00) |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| StandUp_FaceDown | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| NPC_standup | NPC_standup  | — |
| Hit1 | Hit1  | → **state#30104** (exit @0.98) |
| Hit2 | Hit2  | → **state#30104** (exit @0.97) |
| WebYank_Hit | WebStrike_Enemy  | → **state#30104** (exit @0.85) |
| YankEnemy_Weapon_Enemy | YankEnemy_Weapon_Enemy  | → **state#30104** (exit @0.96) |
| YankThrow_Web_Enemy | YankThrow_Web_Enemy  | → **state#30104** (exit @1.05) |
| KneeFinish_Enemy_hit | KneeFinish_Enemy_hit  | — |
| KneeFinish_Enemy_webImpact | KneeFinish_Enemy_webImpact  | — |
| Spider3d_WebStrike | TakeHit_WebStrike  | → **state#30104** (exit @0.97) |
| Spider3d_EvadeGround | EvadeGroundEnemy  | → **state#30104** (exit @0.79) |
| Sandman_HitWater | Sandman_HitWater  | — |
| Sandman_AfterHitWater | Sandman_AfterHitWater  | → **Idle_SandMan** (exit @0.82) |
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
| KB_Block_Loop (loop) | WebHit_Loop  | — |
| GrabThrow_Grabbed_Loop | Bandit_Finisher_InPlace_1  | — |
| GrabThrow_Thrown | Bandit_Finisher_InPlace_2  | — |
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
| EnemyYank_Down | YankDown_Back_Enemy  | — |
| EnemyYank_Down_Half | YankDown_Half_Enemy  | — |
| YankDown_Enemy_fall_damage | YankDown_FallDamage_Enemy  | — |
| airLauncher_fall | YankDown_Front_Enemy  | — |
| web_shoot_Enemy | WebHit_Mid  | → **state#30104** (exit @1.01) |
| BreakWeb | WebHit_End  | → **state#30104** (exit @0.88) |
| HitLeftShoulder | WebHit_Strike_02  | → **KB_Block_Loop** (exit @1.00) |
| KickTossUKick_Hit1 | KickTossUkick_Enemy_1  | — |
| KickTossUkick_Enemy_2 | KickTossUkick_Enemy_2  | — |
| WebFlipStrike_Enemy_web_impack | Fatality_WebFlipStrike_Enemy_WebImpack  | — |
| WebFlipStrike_Enemy_web_impack 1 | Fatality_WebFlipStrike_Enemy_AirDownDamage  | — |
| WebShoot_Enemy (loop) | WebShoot_Сycle_Enemy  | — |
| WebShoot_Start_Enemy | WebShoot_Start_Enemy  | → **state#30104** (exit @1.37) |
| Skill02_Enemy_hit2 | Skill02_Enemy_hit2  | — |
| Skill02_Enemy_hit3 | Skill02_Enemy_hit3  | — |
| YankDown_Enemy1 | YankDown_Enemy1  | — |
| YankDown_Enemy2 | YankDown_Enemy2  | — |
| Fatality01_Enemy1 | Fatality03_Enemy1  | → **state#30104** (exit @1.53) |
| Fatality01_Enemy2 | Fatality03_Enemy2  | → **state#30104** (exit @2.05) |
| Fatality01_Enemy3 | Fatality03_Enemy3  | → **state#30104** (exit @1.38) |
| Fatality01_Enemy4 | Fatality03_Enemy4  | → **state#30104** (exit @1.53) |
| Fatality01_Enemy5 | Fatality03_Enemy5  | → **Fatality01_Enemy6** (exit @1.05) |
| Fatality01_Enemy6 | Fatality03_Enemy6  | — |
| A_Dead_X_SixSeven_ShortDance4 | A_Dead_X_SixSeven_ShortDance4  | → **A_Dead_X_SixSeven_ShortDance4 0** (exit @1.00) |
| A_Dead_X_SixSeven_ShortDance4 0 | A_Dead_X_SixSeven_ShortDance4  | → **state#30104** (exit @1.00) |
| hulk_Skill01_Stun04_loop_Enemy (loop) | hulk_Skill02_Stun05_loop_Enemy  | — |
| hulk_Skill01_Stun04_start_Enemy | hulk_Skill02_Stun05_start_Enemy  | — |
| hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy | hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy  | — |
| hulk_AirPunch_Fatality01 (loop) | hulk_Fatality01_Strong_F1_Enemy  | → **state#30104** (exit @1.00) |
| hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy | hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy  | — |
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
| Spider_CatFatality_KnockDown | Spider_CatFatality_KnockDown  | — |
| Spider_CatFatality_JumpOut | Spider_CatFatality_JumpOut  | → **state#30104** (exit @1.00) |
| InTornado (loop) | Sandman_Torando  | — |
| FatalityCommon | A_SpiderNew_Fatality_Damage  | → **Frank_RPG_Fighter_Idle** (exit @0.93) |
| FatalityUpgrade | A_SpiderNew_Fatality_Damage_Electro  | → **Frank_RPG_Fighter_Idle** (exit @0.87) |
| Wolverine_ComboFinisher_StandUp | KnockDown_End  | — |
| Land | Land  | → **Frank_RPG_Fighter_Idle** (MovementSpeed < 0.3)<br>→ **state#30092** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02) |
| FallDown | FallDown  | → **Land** (Falling == false 0) |
| MoveBlendTree_Spider (loop) | Spider_Idle, Spider_Walk, Spider_Walk_B (+10) | → **state#30104** (MovementSpeed < 0.01) |
| MoveBlendTree_BlackCat (loop) | BlackCat_Idle_V2, BlackCat_Walk_F, BlackCat_Walk_B (+10) | → **state#30104** (MovementSpeed < 0.01) |
| MoveBlendTree_SandMan (loop) | A_Golem_Idle, A_Golem_Walk, A_Golem_Walk (+10) | → **state#30104** (MovementSpeed < 0.01) |
| Run_Enemy (loop) | Run_Spider_t1  | → **state#30104** (MovementSpeed < 0.1)<br>→ **Walk_Enemy** (IsRun == false 0; exit @0.00) |
| Walk_Enemy (loop) | Walk  | → **state#30104** (MovementSpeed < 0.1)<br>→ **Run_Enemy** (IsRun == true 0; exit @0.75) |
| Walk_Enemy (loop) | Clown_Run  | → **state#30104** (MovementSpeed < 0.1)<br>→ **Run_Clown** (IsRun == true 0; exit @0.75) |
| Run_Clown (loop) | Clown_Run  | → **Walk_Enemy** (IsRun == false 0; exit @0.77)<br>→ **Idle_Assassin** (MovementSpeed < 0.1) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30104** (Rotate == false 0) |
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
| Sandman_HitWater | Sandman_HitWater  | → **state#30104** (Death == false 0; exit @0.95) |
| KnockDown_Up | KnockDown_Up  | — |
| Frank_Idle_Relax (loop) | Frank_Idle_Relax  | → **Frank_Idle_RelaxToIdle** (IdleStyleId == 2; IsRelaxed == false 0) |
| Frank_Idle_RelaxToIdle | Frank_Idle_RelaxToIdle  | → **Frank_RPG_Fighter_Idle** (exit @0.62) |
| Idle_Add_Bazooka_Enemy (loop) | Bazooka_Idle_Relax_v2  | — |
| Idle_Bazooka_Enemy (loop) | Bazooka_Idle_Relax_v2  | — |
| Idle_ShieldAndBaton (loop) | ShieldAndBaton_Idle_Main  | — |
| Idle_SheildAndBaton_Additional | ShieldAndBaton_Idle_Add01Bit  | — |
| Idle_Kingpin (loop) | Kingpin_Idle  | — |
| Idle_Rhino (loop) | Rhino_ Idle  | — |
| Idle_DualSword (loop) | BlackCat_Idle  | — |
| Idle_Baton | Baton_Idle  | — |
| Idle_Add_Baton | Baton_Idle  | — |
| Idle_Rifle_Enemy (loop) | Rifle_Idle_Aim  | — |
| Idle_Rifle_Add_Enemy (loop) | Rifle_Idle_Aim  | — |
| Idle_Pistol_Add_Enemy (loop) | Pistol_Idle_Aim  | — |
| Idle_Pistol_Enemy (loop) | Pistol_Idle_Relax  | — |
| IdleOneHandWeapon (loop) | Idle_DualSword  | — |
| IdleTwoHandWeapon (loop) | Idle_DualSword  | — |
| Idle_SandMan (loop) | A_Golem_Idle  | — |
| Idle_SandMan (loop) | SM_NoLeg_Idle  | — |
| Idle_Assassin (loop) | Clown_Dance  | — |
| Defend | Baton_Block  | → **state#30104** (Defend == false 0) |
| Block_Baton | Baton_Block  | → **state#30104** (Defend == false 0) |
| Block_ShidelAndBaton | ShieldAndBaton_Block  | → **state#30104** (Defend == false 0) |
| Pickup | Pickup  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Banda_BurglaryScene (loop) | Banda_BurglaryScene  | — |
| Pistol (loop) | Pistol  | — |
| Fall Enemy | Fall_Enemy  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Idle_Preview_Gwen (loop) | Gwen_Idle_V03  | — |
| Throw | ThrowWeapon  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| Pistol_Grenade_Throw_Far | Pistol_Grenade_Throw_Far  | → **state#30104** (exit @1.00) |
| Web_Pull_Begin | A_Spider_YankEnemy_WebPullBegin  | → **state#30104** (exit @1.00) |
| Web_Pull | A_Spider_YankEnemy_WebPull  | → **state#30104** (exit @1.00) |
| TiredStart | Kingpin_Running_Fall_Start  | → **TiredLoop** (exit @1.00) |
| TiredLoop (loop) | Kingpin_Running_Fall_Loop  | — |
| TiredEnd | Kingpin_Running_Fall_End  | → **Idle_Kingpin** (exit @0.10) |
| KickShotgun | Enemy_FootShoot  | → **Frank_RPG_Fighter_Idle** (exit @1.03) |
| KickUppercut | KB_m_KickUppercut_R  | → **Frank_RPG_Fighter_Idle** (exit @1.02) |
| KickBazooka | KB_FootBazooka  | → **Frank_RPG_Fighter_Idle** (exit @1.02) |
| KickRunning | Enemy_RunKick  | → **state#30104** (exit @0.97) |
| KickFlyingSeries_1 | Enemy_Kick_Skill04_01  | → **state#30104** (exit @1.06) |
| KickFlyingSeries_2 | Enemy_Kick_Skill04_02  | → **state#30104** (exit @1.08) |
| KickFlyingSeries_3 | Enemy_Kick_Skill04_03  | → **state#30104** (exit @1.08) |
| KickFlyingSeries_4 | Enemy_Kick_Skill04_04  | → **state#30104** (exit @1.03) |
| Enemy_Kick_Skill04 | Enemy_Kick_Skill04  | → **state#30104** (exit @0.96) |
| KickFromBackFlip_Delay | Enemy_Kick_Attack03  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| MagicHeavyStrikeBackFlip | MagicHeavyStrikeBackFlip  | → **state#30104** (exit @0.87) |
| MagicEarthStrikeBegin | GangBoss_MagicEarthStrike_Begin  | → **MagicEarthStrikeJump** (HandsSkillId == 12; HandsSkill == true 0)<br>→ **Jetpack** (HandsSkill == true 0; HandsSkillId == 14) |
| MagicEarthStrikeJump | GangBoss_MagicEarthStrike_Jump  | → **MagicEarthStrikeLand** (HandsSkill == true 0; HandsSkillId == 13) |
| MagicEarthStrikeLand | GangBoss_MagicEarthStrike_Land  | → **state#30104** (exit @0.86) |
| Jetpack (loop) | Idle_Jatlag  | → **MagicEarthStrikeLand** (HandsSkill == true 0; HandsSkillId == 13) |
| Overhand_R_Kingpin | Kingpin_Overhand_R  | → **state#30104** (exit @1.02) |
| PunchDownUp_Kingpin | Kingpin_BackfistRound_R  | → **state#30104** (exit @1.01) |
| EnablingRage_Kingpin | Unequip_Kingpin  | → **state#30104** (exit @1.02) |
| Hulk_ThrowOne_Throw | Hulk_ThrowOne_Throw  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| double ground punch | hulk_BaseCombo_V2_for_kingpin  | → **Idle_Kingpin** (exit @0.89) |
| Kingpin_Throw | Sandman_Throw  | → **state#30104** (exit @0.93) |
| Runinng_Start | Kingpin_RunningStart  | → **state#30104** (exit @1.00) |
| RunningEnd | Kingpin_RunningStart_End  | → **state#30104** (exit @1.02) |
| Run (loop) | Kingpin_RunningStart_Run  | — |
| Anim_Set_02_Shot | Bazooka_Shoot  | — |
| Anim_Set_02_Reload | Bazooka_Reload_Aim  | — |
| Bazooka_Aim_Locomotion | Bazooka_Idle_Aim_CC, Bazooka_Idle_Aim_CD, Bazooka_Idle_Aim_CU (+6) | — |
| Bazooka_Attack | Bazooka_Attack  | — |
| Anim_Weapon_Shield_Attack_01 | ShieldAndBaton_Attack01  | → **state#30104** (exit @1.02) |
| Anim_Weapon_Shield_Attack_02 | ShieldAndBaton_Attack02  | → **state#30104** (exit @1.02) |
| Anim_Weapon_Shield_Attack_03 | ShieldAndBaton_Attack03  | → **state#30104** (exit @1.02) |
| Anim_Weapon_Shield_Attack_04 | ShieldAndBaton_Attack04  | → **state#30104** (exit @1.02) |
| Anim_Weapon_Shield_Attack_05 | ShieldAndBaton_Attack05  | → **state#30104** (exit @1.02) |
| Anim_Weapon_Shield_Attack_06 | ShieldAndBaton_Attack06  | → **state#30104** (exit @1.02) |
| Anim_Weapon_Shield_Attack_07 | ShieldAndBaton_Attack07  | → **state#30104** (exit @1.02) |
| Fire_Burst | Rifle_ShootOnce  | → **state#30104** (exit @1.01) |
| Attack_Rifle | Rifle_Melle_Hand  | → **state#30104** (exit @1.01) |
| Rifle_Aim_Locomotion | Rifle_Idle_Aim_СС, Rifle_Idle_Aim_СD, Rifle_Idle_Aim_СU (+6) | — |
| Fire_Single | Pistol_ShootOnce  | — |
| Reload | Revolver_Reload  | — |
| ContrAttack_Pistol | Pistol_Melee_Hard  | → **state#30104** (exit @1.01) |
| Pistol_Aim_Locomotion | Pistol_Look_CC, Pistol_Look_CD, Pistol_Look_CU (+6) | — |
| Attack_L | Baton_Attack_L  | → **state#30104** (exit @0.85) |
| Attack_R | Baton_Attack_R  | → **state#30104** (exit @0.81) |
| Attack_R_LH | Baton_Attack_R (1)  | → **state#30104** (exit @0.73) |
| Attack_L LH | Baton_Attack_L (1)  | → **state#30104** (exit @0.78) |
| ContrAttack_Rhino | Rhino_ContrAttack_v2  | → **state#30104** (exit @1.00) |
| FireAir_Rhino | Rhino_FireAir  | → **state#30104** (exit @1.00) |
| PunchHard_Rhino | Rhino_PunchHard  | → **state#30104** (exit @1.00) |
| Rage_Rhino | Rhino_Rage  | → **state#30104** (exit @1.00) |
| FireOne_Rhino_Shoot | Rhino_FireOne_Shoot  | → **state#30104** (exit @1.00) |
| FireOne_Rhino_Aim | Rhino_FireOne_Aim  | — |
| Combo01_1 | Combo01_1  | → **state#30104** (exit @1.00) |
| Combo01_2 | Combo01_2  | → **state#30104** (exit @1.00) |
| Combo01_3 | Combo01_3  | → **state#30104** (exit @1.00) |
| Combo01_4 | Combo01_4  | → **state#30104** (exit @1.00) |
| Combo01_5 | Combo01_5  | → **state#30104** (exit @1.00) |
| Combo02_2 | BlackCat_BaseCombo02_02  | → **state#30104** (exit @1.00) |
| Combo02_1 | BlackCat_BaseCombo02_01  | → **state#30104** (exit @1.00) |
| Combo02_3 | BlackCat_BaseCombo02_03  | → **state#30104** (exit @1.00) |
| Combo04_1 | BlackCat_BaseCombo04_01  | → **state#30104** (exit @1.00) |
| Combo04_3 | BlackCat_BaseCombo04_03  | → **state#30104** (exit @1.00) |
| Combo04_5 | BlackCat_BaseCombo04_05  | → **state#30104** (exit @1.00) |
| Combo04_4 | BlackCat_BaseCombo04_04  | → **state#30104** (exit @1.00) |
| Combo04_2 | BlackCat_BaseCombo04_02  | → **state#30104** (exit @1.00) |
| Combo04_6 | BlackCat_BaseCombo04_06  | → **state#30104** (exit @1.00) |
| Dash_Pre | BlackCat_Dash_Pre  | → **state#30104** (exit @1.00) |
| Dash_Jump | BlackCat_Dash_Jump  | → **state#30104** (exit @1.00) |
| Dash_Attack | BlackCat_Dash_Attack  | → **state#30104** (exit @1.00) |
| Unequip_BlackCat | Unequip_BlackCat  | → **state#30104** (exit @0.99) |
| Unequip_BkackCat2 | Unequip_BkackCat2  | → **state#30104** (exit @1.00) |
| BlackCat_Jump_Fatality_prepare | BlackCat_Jump_Fatality_prepare  | → **state#30104** (exit @1.06) |
| BlackCat_Jump_Fatality_Jump | BlackCat_Jump_Fatality_Jump  | → **state#30104** (exit @1.07) |
| BlackCat_Jump_Fatality_Jump_Complete | BlackCat_Jump_Fatality_Jump_Complete  | → **state#30104** (exit @1.15) |
| BlackCat_Jump_Fatality_attacks | BlackCat_Jump_Fatality_attacks  | → **state#30104** (exit @1.02) |
| BlackCat_Jump_Fatality_Jump_Away | BlackCat_Jump_Fatality_Jump_Away  | → **state#30104** (exit @1.02) |
| PunchUppercutSlow | PunchUppecut  | → **state#30104** (exit @1.00) |
| FingersShot | Sandman_Skill_Shot  | → **Frank_RPG_Fighter_Idle** (exit @0.93) |
| ThrowRock | Hulk_ThrowOne_Throw  | → **state#30104** (exit @0.93) |
| Equip Rock | Hulk_ThrowOne_Take  | — |
| Golem_JumpPrepare | Sandman_Skill_Jump_Attack_Pre  | — |
| Golem_Jump | Sandman_Skill_Jump_Attack_Jump  | — |
| Golem_Landing | Sandman_Skill_Jump_Attack_Attack  | — |
| Full series | A_Golem_BaseAttack  | → **state#30104** (exit @1.00) |
| SecondAttack | A_Golem_BaseAttack_02  | → **state#30104** (exit @0.93) |
| FirstAttack | A_Golem_BaseAttack_01  | → **Frank_RPG_Fighter_Idle** (exit @0.74) |
| ThirdAttack | A_Golem_BaseAttack_03  | → **Frank_RPG_Fighter_Idle** (exit @0.86) |
| StartPaly | A_Golem_StartPlay  | → **state#30104** (exit @1.00) |
| Tornado_Start | A_Golem_Tornado_Rotate_Start  | → **state#30104** (exit @0.99) |
| Tornado_End | A_Golem_Tornado_Rotate  | → **state#30104** (exit @0.93) |
| Tornado_Loop (loop) | A_Golem_Tornado_Rotate _loop  | — |
| DigInEnter | A_Golem_DugIn_Start  | → **DigInLoop** (exit @0.53) |
| DigInLoop (loop) | A_Golem_DugIn_Loop  | — |
| DigInExit | A_Golem_DugIn_End  | → **state#30104** (exit @0.49) |
| Runinng_Start | Golem_Attack_04_Start  | — |
| RunningEnd | Golem_Attack_04_End  | → **state#30104** (exit @0.93) |
| Run | Golem_Attack_04_Loop  | — |
| Clown Explosion | Clown_Explosion  | → **MidFrontHard** (exit @0.94) |
| Clown Stomach | Clown_Stomach  | → **Idle_Assassin** (exit @0.78) |
| Throw far | Idle_Grenade_Throw_Far  | → **Frank_RPG_Fighter_Idle** (exit @0.90) |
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

