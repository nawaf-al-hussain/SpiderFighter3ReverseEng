# BareHandsController_Superfan — AnimatorController

- Layers: 2
- Bound animation clips: 80
- Parameters: 50

| Parameter | Type | Default |
| --- | --- | --- |
| BehaviourScenario | type9 |  |
| Death | bool | False |
| DeathTrigger | type9 |  |
| DeathType | int | 0 |
| Defend | bool | False |
| DefendId | int | 0 |
| DefendTrigger | type9 |  |
| Evasion | type9 |  |
| Falling | bool | False |
| GwenId | int | 0 |
| Hit | type9 |  |
| HitId | int | 4 |
| IdleStyle | type9 |  |
| IdleStyleId | int | 0 |
| Interaction | type9 |  |
| IsCrouch | bool | False |
| IsEvading | bool | False |
| IsInWater | bool | False |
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
| Punch | type9 |  |
| PunchId | int | 0 |
| Rotate | bool | False |
| RotateDirection | float | 0.0 |
| SetWeapon | type9 |  |
| Spider | type9 |  |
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

## Layer 0 — layer0 (default: Frank_RPG_Fighter_Idle, 75 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| Frank_RPG_Fighter_Idle (loop) | Frank_Idle_Relax  | — |
| KnockDown_Down | KnockDown_Down  | — |
| KnockDown_End | KnockDown_End  | — |
| SpinKnockback_Up | Bandit_FallRotate_RootMove (1)  | — |
| SpinKnockback_Down | Bandit_FallRotate_RootMove (2)  | — |
| SpinKnockback_End | Bandit_FallRotate_RootMove (3)  | — |
| StandUp | StandUp  | → **Frank_RPG_Fighter_Idle** (exit @1.00) |
| NPC_standup | NPC_standup  | — |
| Hit1 | Hit1  | → **state#30050** (exit @0.98) |
| Hit2 | Hit2  | → **state#30050** (exit @0.97) |
| WebYank_Hit | WebStrike_Enemy  | → **state#30050** (exit @0.85) |
| YankEnemy_Weapon_Enemy | YankEnemy_Weapon_Enemy  | → **state#30050** (exit @0.96) |
| YankThrow_Web_Enemy | YankThrow_Web_Enemy  | → **state#30050** (exit @1.05) |
| Spider3d_WebStrike | TakeHit_WebStrike  | → **state#30050** (exit @0.97) |
| Sandman_HitWater | Sandman_HitWater  | — |
| Sandman_AfterHitWater | Sandman_AfterHitWater  | → **Frank_RPG_Fighter_Idle** (exit @0.82) |
| FrontHard | KB_Hit_m_HighFront_Stagger  | → **state#30050** (exit @0.50) |
| LeftHard | KB_Hit_m_HighLeft_Med  | → **state#30050** (exit @0.50) |
| FrontWeak | KB_Hit_m_HighFront_Weak  | → **state#30050** (exit @0.50) |
| RightWeak | KB_Hit_m_HighRight_Weak  | → **state#30050** (exit @0.50) |
| LeftMed | KB_Hit_m_HighLeft_Med  | → **state#30050** (exit @0.50) |
| RightMed | KB_Hit_m_HighRight_Med  | → **state#30050** (exit @0.50) |
| RightHard | KB_Hit_m_HighRight_Med  | → **state#30050** (exit @0.50) |
| LeftWeak | KB_Hit_m_HighLeft_Weak  | → **state#30050** (exit @0.50) |
| FrontMed | KB_Hit_m_HighFront_Med  | → **state#30050** (exit @0.50) |
| FrontWeak | KB_Hit_p_HighFront_Weak  | → **state#30050** (exit @1.01) |
| FrontHard | KB_Hit_m_MidFront_Stagger  | → **state#30050** (exit @0.76) |
| FrontMed | KB_Hit_m_MidFront_Med  | → **state#30050** (exit @0.50) |
| YankThrow_Enemy_fall | YankThrow_Enemy_Fall  | — |
| YankThrow_Enemy_rotate | YankThrow_Enemy_Rotate  | → **YankThrow_Enemy_Rotate_Loop** (exit @0.98) |
| EnemyBlock (loop) | KB_Block_Loop  | — |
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
| EnemyYank_Down_Half | YankDown_Half_Enemy  | — |
| WebShoot_Enemy (loop) | WebShoot_Сycle_Enemy  | — |
| hulk_Skill01_Stun04_loop_Enemy (loop) | hulk_Skill02_Stun05_loop_Enemy  | — |
| hulk_Skill01_Stun04_start_Enemy | hulk_Skill02_Stun05_start_Enemy  | — |
| hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy | hulk_PunchHardAir_And_Fatality02_KnockDown_Enemy  | — |
| hulk_AirPunch_Fatality01 (loop) | hulk_Fatality01_Strong_F1_Enemy  | → **state#30050** (exit @1.00) |
| Spider_CatFatality_KnockDown | Spider_CatFatality_KnockDown  | — |
| Spider_CatFatality_JumpOut | Spider_CatFatality_JumpOut  | → **state#30050** (exit @1.00) |
| Wolverine_ComboFinisher_StandUp | KnockDown_End  | — |
| Land | Land  | → **Frank_RPG_Fighter_Idle** (MovementSpeed < 0.3)<br>→ **state#30040** (MovementSpeed > 0.1; MoveStyle == 0; isGrounded == true 0; exit @0.02) |
| FallDown | FallDown  | → **Land** (Falling == false 0) |
| AL_MoveBlendTree_Spider_Swimming (loop) | treadingWater_big, swimming_big  | → **state#30050** (IsInWater == false 0; exit @0.93) |
| Run_Enemy (loop) | NPC_Women_RunPanic  | → **state#30050** (MovementSpeed < 0.1)<br>→ **Walk_Enemy** (IsRun == false 0; exit @0.00) |
| Walk_Enemy (loop) | NPC_Women_Walk  | → **state#30050** (MovementSpeed < 0.1)<br>→ **Run_Enemy** (IsRun == true 0; exit @0.75) |
| RotateBlendTree (loop) | KB_TurnL_180, Enemy_Turn_Left02, Frank_RPG_Fighter_Idle (+2) | → **state#30050** (Rotate == false 0) |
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
| Sandman_HitWater | Sandman_HitWater  | → **state#30050** (Death == false 0; exit @0.95) |
| KnockDown_Up | KnockDown_Up  | — |
| Defend | Baton_Block  | → **state#30050** (Defend == false 0) |
| RabbitPunchLoop (loop) | KB_p_RabbitPunch_Loop  | → **state#30050** (exit @0.88) |
| Poschichina | Poschichina  | → **state#30050** (exit @0.89) |

## Layer 1 — layer1 (default: New State, 1 states)

| State | Clip(s) | → Destination (conditions) |
| --- | --- | --- |
| New State (loop) | —  | — |

