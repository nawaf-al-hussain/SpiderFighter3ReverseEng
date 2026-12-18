// GameServices.HeroesTeam.HeroesTeamManager::DisposeWaitForEnemiesSpawn
// ELF VA: 0x417a190  (Ghidra address 0x427a190, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0427a2e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427a378: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427a4b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427a590: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427af18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427afd8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427b0c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f84f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f87c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f88d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f8b94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f91d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f9260: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f88fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066f8594: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427b6b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427a758: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427a7f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427aab0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0427ab64: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0427aab4) */
/* WARNING: Removing unreachable block (ram,0x0427aac8) */
/* WARNING: Removing unreachable block (ram,0x0427aad0) */
/* WARNING: Removing unreachable block (ram,0x0427ab2c) */
/* WARNING: Removing unreachable block (ram,0x0427aad8) */
/* WARNING: Removing unreachable block (ram,0x0427aae0) */
/* WARNING: Removing unreachable block (ram,0x0427aafc) */
/* WARNING: Removing unreachable block (ram,0x0427ab04) */
/* WARNING: Removing unreachable block (ram,0x0427ab34) */
/* WARNING: Removing unreachable block (ram,0x0427ab10) */
/* WARNING: Removing unreachable block (ram,0x0427ab1c) */
/* WARNING: Removing unreachable block (ram,0x0427ab44) */
/* WARNING: Removing unreachable block (ram,0x0427ab58) */
/* WARNING: Removing unreachable block (ram,0x0427a7fc) */
/* WARNING: Removing unreachable block (ram,0x0427a804) */
/* WARNING: Removing unreachable block (ram,0x0427a850) */
/* WARNING: Removing unreachable block (ram,0x0427a86c) */
/* WARNING: Removing unreachable block (ram,0x0427a874) */
/* WARNING: Removing unreachable block (ram,0x0427a89c) */
/* WARNING: Removing unreachable block (ram,0x0427a880) */
/* WARNING: Removing unreachable block (ram,0x0427a88c) */
/* WARNING: Removing unreachable block (ram,0x0427a8ac) */
/* WARNING: Removing unreachable block (ram,0x0427a8bc) */
/* WARNING: Removing unreachable block (ram,0x0427a8d8) */
/* WARNING: Removing unreachable block (ram,0x0427a8e0) */
/* WARNING: Removing unreachable block (ram,0x0427a908) */
/* WARNING: Removing unreachable block (ram,0x0427a8ec) */
/* WARNING: Removing unreachable block (ram,0x0427a8f8) */
/* WARNING: Removing unreachable block (ram,0x0427a918) */
/* WARNING: Removing unreachable block (ram,0x0427a92c) */
/* WARNING: Removing unreachable block (ram,0x0427a934) */
/* WARNING: Removing unreachable block (ram,0x0427a9b0) */
/* WARNING: Removing unreachable block (ram,0x0427a9e4) */
/* WARNING: Removing unreachable block (ram,0x0427a75c) */
/* WARNING: Removing unreachable block (ram,0x0427a764) */
/* WARNING: Removing unreachable block (ram,0x0427a76c) */
/* WARNING: Removing unreachable block (ram,0x0427a9ec) */
/* WARNING: Removing unreachable block (ram,0x0427a774) */
/* WARNING: Removing unreachable block (ram,0x0427a77c) */
/* WARNING: Removing unreachable block (ram,0x0427a798) */
/* WARNING: Removing unreachable block (ram,0x0427a7a0) */
/* WARNING: Removing unreachable block (ram,0x0427a7c8) */
/* WARNING: Removing unreachable block (ram,0x0427a7ac) */
/* WARNING: Removing unreachable block (ram,0x0427a7b8) */
/* WARNING: Removing unreachable block (ram,0x0427a7d8) */
/* WARNING: Removing unreachable block (ram,0x0427aa08) */
/* WARNING: Removing unreachable block (ram,0x0427a7ec) */
/* WARNING: Removing unreachable block (ram,0x0427b6b4) */
/* WARNING: Removing unreachable block (ram,0x0427b6b8) */
/* WARNING: Removing unreachable block (ram,0x0427b6c4) */
/* WARNING: Removing unreachable block (ram,0x0427b6d0) */
/* WARNING: Removing unreachable block (ram,0x066f8598) */
/* WARNING: Removing unreachable block (ram,0x066f9264) */
/* WARNING: Removing unreachable block (ram,0x066f91d4) */
/* WARNING: Removing unreachable block (ram,0x066f8b98) */
/* WARNING: Removing unreachable block (ram,0x066f88dc) */
/* WARNING: Removing unreachable block (ram,0x066f88ec) */
/* WARNING: Removing unreachable block (ram,0x066f87c4) */
/* WARNING: Removing unreachable block (ram,0x066f88f0) */
/* WARNING: Removing unreachable block (ram,0x066f87c8) */
/* WARNING: Removing unreachable block (ram,0x066f87fc) */
/* WARNING: Removing unreachable block (ram,0x066f8800) */
/* WARNING: Removing unreachable block (ram,0x066f8810) */
/* WARNING: Removing unreachable block (ram,0x066f8848) */
/* WARNING: Removing unreachable block (ram,0x066f8854) */
/* WARNING: Removing unreachable block (ram,0x066f8858) */
/* WARNING: Removing unreachable block (ram,0x066f8868) */
/* WARNING: Removing unreachable block (ram,0x066f8900) */
/* WARNING: Removing unreachable block (ram,0x066f8910) */
/* WARNING: Removing unreachable block (ram,0x066f8914) */
/* WARNING: Removing unreachable block (ram,0x066f8920) */
/* WARNING: Removing unreachable block (ram,0x066f8878) */
/* WARNING: Removing unreachable block (ram,0x066f8884) */
/* WARNING: Removing unreachable block (ram,0x066f888c) */
/* WARNING: Removing unreachable block (ram,0x066f889c) */
/* WARNING: Removing unreachable block (ram,0x066f8894) */
/* WARNING: Removing unreachable block (ram,0x066f88ac) */
/* WARNING: Removing unreachable block (ram,0x066f8950) */
/* WARNING: Removing unreachable block (ram,0x066f88b4) */
/* WARNING: Removing unreachable block (ram,0x066f84f4) */
/* WARNING: Removing unreachable block (ram,0x066f850c) */
/* WARNING: Removing unreachable block (ram,0x0427b0c8) */
/* WARNING: Removing unreachable block (ram,0x0427b0d0) */
/* WARNING: Removing unreachable block (ram,0x0427b100) */
/* WARNING: Removing unreachable block (ram,0x0427b108) */
/* WARNING: Removing unreachable block (ram,0x0427b130) */
/* WARNING: Removing unreachable block (ram,0x0427b114) */
/* WARNING: Removing unreachable block (ram,0x0427b120) */
/* WARNING: Removing unreachable block (ram,0x0427b140) */
/* WARNING: Removing unreachable block (ram,0x0427b188) */
/* WARNING: Removing unreachable block (ram,0x0427b1a4) */
/* WARNING: Removing unreachable block (ram,0x0427b1ac) */
/* WARNING: Removing unreachable block (ram,0x0427b1d4) */
/* WARNING: Removing unreachable block (ram,0x0427b1b8) */
/* WARNING: Removing unreachable block (ram,0x0427b1c4) */
/* WARNING: Removing unreachable block (ram,0x0427b1e4) */
/* WARNING: Removing unreachable block (ram,0x0427b1f4) */
/* WARNING: Removing unreachable block (ram,0x0427b244) */
/* WARNING: Removing unreachable block (ram,0x0427b1fc) */
/* WARNING: Removing unreachable block (ram,0x0427b214) */
/* WARNING: Removing unreachable block (ram,0x0427b21c) */
/* WARNING: Removing unreachable block (ram,0x0427b250) */
/* WARNING: Removing unreachable block (ram,0x0427b228) */
/* WARNING: Removing unreachable block (ram,0x0427b234) */
/* WARNING: Removing unreachable block (ram,0x0427b260) */
/* WARNING: Removing unreachable block (ram,0x0427b270) */
/* WARNING: Removing unreachable block (ram,0x0427b28c) */
/* WARNING: Removing unreachable block (ram,0x0427b294) */
/* WARNING: Removing unreachable block (ram,0x0427b2bc) */
/* WARNING: Removing unreachable block (ram,0x0427b2a0) */
/* WARNING: Removing unreachable block (ram,0x0427b2ac) */
/* WARNING: Removing unreachable block (ram,0x0427b2c8) */
/* WARNING: Removing unreachable block (ram,0x0427b2d4) */
/* WARNING: Removing unreachable block (ram,0x0427b2d8) */
/* WARNING: Removing unreachable block (ram,0x0427b2ec) */
/* WARNING: Removing unreachable block (ram,0x0427b2fc) */
/* WARNING: Removing unreachable block (ram,0x0427b304) */
/* WARNING: Removing unreachable block (ram,0x0427b32c) */
/* WARNING: Removing unreachable block (ram,0x0427b310) */
/* WARNING: Removing unreachable block (ram,0x0427b31c) */
/* WARNING: Removing unreachable block (ram,0x0427b33c) */
/* WARNING: Removing unreachable block (ram,0x0427b34c) */
/* WARNING: Removing unreachable block (ram,0x0427b3a8) */
/* WARNING: Removing unreachable block (ram,0x0427b3c8) */
/* WARNING: Removing unreachable block (ram,0x066f9288) */
/* WARNING: Removing unreachable block (ram,0x066f8134) */
/* WARNING: Removing unreachable block (ram,0x066f8168) */
/* WARNING: Removing unreachable block (ram,0x066f8170) */
/* WARNING: Removing unreachable block (ram,0x066f8184) */
/* WARNING: Removing unreachable block (ram,0x066f819c) */
/* WARNING: Removing unreachable block (ram,0x066f8208) */
/* WARNING: Removing unreachable block (ram,0x066f820c) */
/* WARNING: Removing unreachable block (ram,0x066f81a8) */
/* WARNING: Removing unreachable block (ram,0x066f81c0) */
/* WARNING: Removing unreachable block (ram,0x066f81cc) */
/* WARNING: Removing unreachable block (ram,0x066f81d8) */
/* WARNING: Removing unreachable block (ram,0x066f81e0) */
/* WARNING: Removing unreachable block (ram,0x066f8220) */
/* WARNING: Removing unreachable block (ram,0x066f81ec) */
/* WARNING: Removing unreachable block (ram,0x066f81f8) */
/* WARNING: Removing unreachable block (ram,0x066f8230) */
/* WARNING: Removing unreachable block (ram,0x066f8240) */
/* WARNING: Removing unreachable block (ram,0x066f8248) */
/* WARNING: Removing unreachable block (ram,0x066f8250) */
/* WARNING: Removing unreachable block (ram,0x066f8260) */
/* WARNING: Removing unreachable block (ram,0x066f8370) */
/* WARNING: Removing unreachable block (ram,0x066f8384) */
/* WARNING: Removing unreachable block (ram,0x066f8390) */
/* WARNING: Removing unreachable block (ram,0x066f83a8) */
/* WARNING: Removing unreachable block (ram,0x066f83bc) */
/* WARNING: Removing unreachable block (ram,0x066f83c0) */
/* WARNING: Removing unreachable block (ram,0x066f8560) */
/* WARNING: Removing unreachable block (ram,0x066f8570) */
/* WARNING: Removing unreachable block (ram,0x066f8578) */
/* WARNING: Removing unreachable block (ram,0x066f8584) */
/* WARNING: Removing unreachable block (ram,0x066f83e0) */
/* WARNING: Removing unreachable block (ram,0x066f83e4) */
/* WARNING: Removing unreachable block (ram,0x066f83ec) */
/* WARNING: Removing unreachable block (ram,0x066f83fc) */
/* WARNING: Removing unreachable block (ram,0x066f8404) */
/* WARNING: Removing unreachable block (ram,0x066f8270) */
/* WARNING: Removing unreachable block (ram,0x066f8274) */
/* WARNING: Removing unreachable block (ram,0x066f8280) */
/* WARNING: Removing unreachable block (ram,0x066f8294) */
/* WARNING: Removing unreachable block (ram,0x066f82a8) */
/* WARNING: Removing unreachable block (ram,0x066f82cc) */
/* WARNING: Removing unreachable block (ram,0x066f82d8) */
/* WARNING: Removing unreachable block (ram,0x066f82e4) */
/* WARNING: Removing unreachable block (ram,0x066f82ec) */
/* WARNING: Removing unreachable block (ram,0x066f8314) */
/* WARNING: Removing unreachable block (ram,0x066f82f8) */
/* WARNING: Removing unreachable block (ram,0x066f8304) */
/* WARNING: Removing unreachable block (ram,0x066f8320) */
/* WARNING: Removing unreachable block (ram,0x066f8530) */
/* WARNING: Removing unreachable block (ram,0x066f859c) */
/* WARNING: Removing unreachable block (ram,0x066f8540) */
/* WARNING: Removing unreachable block (ram,0x066f85a8) */
/* WARNING: Removing unreachable block (ram,0x066f8510) */
/* WARNING: Removing unreachable block (ram,0x066f8548) */
/* WARNING: Removing unreachable block (ram,0x066f8554) */
/* WARNING: Removing unreachable block (ram,0x066f858c) */
/* WARNING: Removing unreachable block (ram,0x066f8338) */
/* WARNING: Removing unreachable block (ram,0x066f833c) */
/* WARNING: Removing unreachable block (ram,0x066f8344) */
/* WARNING: Removing unreachable block (ram,0x066f8354) */
/* WARNING: Removing unreachable block (ram,0x066f835c) */
/* WARNING: Removing unreachable block (ram,0x066f836c) */
/* WARNING: Removing unreachable block (ram,0x066f8414) */
/* WARNING: Removing unreachable block (ram,0x066f8418) */
/* WARNING: Removing unreachable block (ram,0x066f8454) */
/* WARNING: Removing unreachable block (ram,0x066f84a8) */
/* WARNING: Removing unreachable block (ram,0x066f8460) */
/* WARNING: Removing unreachable block (ram,0x066f8484) */
/* WARNING: Removing unreachable block (ram,0x066f8488) */
/* WARNING: Removing unreachable block (ram,0x066f8498) */
/* WARNING: Removing unreachable block (ram,0x066f84b4) */
/* WARNING: Removing unreachable block (ram,0x066f84b8) */
/* WARNING: Removing unreachable block (ram,0x066f84c4) */
/* WARNING: Removing unreachable block (ram,0x066f8424) */
/* WARNING: Removing unreachable block (ram,0x066f85b0) */
/* WARNING: Removing unreachable block (ram,0x066f85b4) */
/* WARNING: Removing unreachable block (ram,0x066f85ec) */
/* WARNING: Removing unreachable block (ram,0x066f8648) */
/* WARNING: Removing unreachable block (ram,0x066f8658) */
/* WARNING: Removing unreachable block (ram,0x066f865c) */
/* WARNING: Removing unreachable block (ram,0x066f8668) */
/* WARNING: Removing unreachable block (ram,0x066f8934) */
/* WARNING: Removing unreachable block (ram,0x066f8688) */
/* WARNING: Removing unreachable block (ram,0x066f86a4) */
/* WARNING: Removing unreachable block (ram,0x066f86e8) */
/* WARNING: Removing unreachable block (ram,0x066f86f0) */
/* WARNING: Removing unreachable block (ram,0x066f8954) */
/* WARNING: Removing unreachable block (ram,0x066f8958) */
/* WARNING: Removing unreachable block (ram,0x066f8968) */
/* WARNING: Removing unreachable block (ram,0x066f899c) */
/* WARNING: Removing unreachable block (ram,0x066f89b0) */
/* WARNING: Removing unreachable block (ram,0x066f89c0) */
/* WARNING: Removing unreachable block (ram,0x066f89c4) */
/* WARNING: Removing unreachable block (ram,0x066f89f8) */
/* WARNING: Removing unreachable block (ram,0x066f8a30) */
/* WARNING: Removing unreachable block (ram,0x066f8a44) */
/* WARNING: Removing unreachable block (ram,0x066f8a6c) */
/* WARNING: Removing unreachable block (ram,0x066f8a78) */
/* WARNING: Removing unreachable block (ram,0x066f8ab8) */
/* WARNING: Removing unreachable block (ram,0x066f8abc) */
/* WARNING: Removing unreachable block (ram,0x066f8ac0) */
/* WARNING: Removing unreachable block (ram,0x066f8acc) */
/* WARNING: Removing unreachable block (ram,0x066f8ad4) */
/* WARNING: Removing unreachable block (ram,0x066f8adc) */
/* WARNING: Removing unreachable block (ram,0x066f8ae4) */
/* WARNING: Removing unreachable block (ram,0x066f8afc) */
/* WARNING: Removing unreachable block (ram,0x066f8b04) */
/* WARNING: Removing unreachable block (ram,0x066f8b14) */
/* WARNING: Removing unreachable block (ram,0x066f8b1c) */
/* WARNING: Removing unreachable block (ram,0x066f8b20) */
/* WARNING: Removing unreachable block (ram,0x066f8b30) */
/* WARNING: Removing unreachable block (ram,0x066f8b38) */
/* WARNING: Removing unreachable block (ram,0x066f8b7c) */
/* WARNING: Removing unreachable block (ram,0x066f8b44) */
/* WARNING: Removing unreachable block (ram,0x066f8b48) */
/* WARNING: Removing unreachable block (ram,0x066f8bbc) */
/* WARNING: Removing unreachable block (ram,0x066f8bc0) */
/* WARNING: Removing unreachable block (ram,0x066f8bec) */
/* WARNING: Removing unreachable block (ram,0x066f8bf8) */
/* WARNING: Removing unreachable block (ram,0x066f8c00) */
/* WARNING: Removing unreachable block (ram,0x066f8c6c) */
/* WARNING: Removing unreachable block (ram,0x066f8c70) */
/* WARNING: Removing unreachable block (ram,0x066f8c08) */
/* WARNING: Removing unreachable block (ram,0x066f8c24) */
/* WARNING: Removing unreachable block (ram,0x066f8c30) */
/* WARNING: Removing unreachable block (ram,0x066f8c3c) */
/* WARNING: Removing unreachable block (ram,0x066f8c44) */
/* WARNING: Removing unreachable block (ram,0x066f8c84) */
/* WARNING: Removing unreachable block (ram,0x066f8c50) */
/* WARNING: Removing unreachable block (ram,0x066f8c5c) */
/* WARNING: Removing unreachable block (ram,0x066f8c94) */
/* WARNING: Removing unreachable block (ram,0x066f8ca4) */
/* WARNING: Removing unreachable block (ram,0x066f8cb0) */
/* WARNING: Removing unreachable block (ram,0x066f8cb8) */
/* WARNING: Removing unreachable block (ram,0x066f8cc8) */
/* WARNING: Removing unreachable block (ram,0x066f8cd8) */
/* WARNING: Removing unreachable block (ram,0x066f8ce8) */
/* WARNING: Removing unreachable block (ram,0x066f8cf0) */
/* WARNING: Removing unreachable block (ram,0x066f8cfc) */
/* WARNING: Removing unreachable block (ram,0x066f8d94) */
/* WARNING: Removing unreachable block (ram,0x066f8d14) */
/* WARNING: Removing unreachable block (ram,0x066f8d1c) */
/* WARNING: Removing unreachable block (ram,0x066f8d9c) */
/* WARNING: Removing unreachable block (ram,0x066f8db4) */
/* WARNING: Removing unreachable block (ram,0x066f8d24) */
/* WARNING: Removing unreachable block (ram,0x066f8d4c) */
/* WARNING: Removing unreachable block (ram,0x066f8d58) */
/* WARNING: Removing unreachable block (ram,0x066f8d64) */
/* WARNING: Removing unreachable block (ram,0x066f8d6c) */
/* WARNING: Removing unreachable block (ram,0x066f8dd4) */
/* WARNING: Removing unreachable block (ram,0x066f8d78) */
/* WARNING: Removing unreachable block (ram,0x066f8d84) */
/* WARNING: Removing unreachable block (ram,0x066f8de0) */
/* WARNING: Removing unreachable block (ram,0x066f8df4) */
/* WARNING: Removing unreachable block (ram,0x066f8e38) */
/* WARNING: Removing unreachable block (ram,0x066f8e68) */
/* WARNING: Removing unreachable block (ram,0x066f8e70) */
/* WARNING: Removing unreachable block (ram,0x066f8e80) */
/* WARNING: Removing unreachable block (ram,0x066f8e3c) */
/* WARNING: Removing unreachable block (ram,0x066f8ed0) */
/* WARNING: Removing unreachable block (ram,0x066f8e44) */
/* WARNING: Removing unreachable block (ram,0x066f8ed4) */
/* WARNING: Removing unreachable block (ram,0x066f8f04) */
/* WARNING: Removing unreachable block (ram,0x066f8f10) */
/* WARNING: Removing unreachable block (ram,0x066f8f18) */
/* WARNING: Removing unreachable block (ram,0x066f8f84) */
/* WARNING: Removing unreachable block (ram,0x066f8f88) */
/* WARNING: Removing unreachable block (ram,0x066f8f20) */
/* WARNING: Removing unreachable block (ram,0x066f8f3c) */
/* WARNING: Removing unreachable block (ram,0x066f8f48) */
/* WARNING: Removing unreachable block (ram,0x066f8f54) */
/* WARNING: Removing unreachable block (ram,0x066f8f5c) */
/* WARNING: Removing unreachable block (ram,0x066f8f9c) */
/* WARNING: Removing unreachable block (ram,0x066f8f68) */
/* WARNING: Removing unreachable block (ram,0x066f8f74) */
/* WARNING: Removing unreachable block (ram,0x066f8fac) */
/* WARNING: Removing unreachable block (ram,0x066f8fbc) */
/* WARNING: Removing unreachable block (ram,0x066f8fc8) */
/* WARNING: Removing unreachable block (ram,0x066f8fd0) */
/* WARNING: Removing unreachable block (ram,0x066f8fe0) */
/* WARNING: Removing unreachable block (ram,0x066f8ff4) */
/* WARNING: Removing unreachable block (ram,0x066f9000) */
/* WARNING: Removing unreachable block (ram,0x066f9008) */
/* WARNING: Removing unreachable block (ram,0x066f9014) */
/* WARNING: Removing unreachable block (ram,0x066f90ac) */
/* WARNING: Removing unreachable block (ram,0x066f902c) */
/* WARNING: Removing unreachable block (ram,0x066f9034) */
/* WARNING: Removing unreachable block (ram,0x066f90b4) */
/* WARNING: Removing unreachable block (ram,0x066f90cc) */
/* WARNING: Removing unreachable block (ram,0x066f903c) */
/* WARNING: Removing unreachable block (ram,0x066f9064) */
/* WARNING: Removing unreachable block (ram,0x066f9070) */
/* WARNING: Removing unreachable block (ram,0x066f907c) */
/* WARNING: Removing unreachable block (ram,0x066f9084) */
/* WARNING: Removing unreachable block (ram,0x066f90ec) */
/* WARNING: Removing unreachable block (ram,0x066f9090) */
/* WARNING: Removing unreachable block (ram,0x066f909c) */
/* WARNING: Removing unreachable block (ram,0x066f90f8) */
/* WARNING: Removing unreachable block (ram,0x066f910c) */
/* WARNING: Removing unreachable block (ram,0x066f9158) */
/* WARNING: Removing unreachable block (ram,0x066f9188) */
/* WARNING: Removing unreachable block (ram,0x066f9190) */
/* WARNING: Removing unreachable block (ram,0x066f91a0) */
/* WARNING: Removing unreachable block (ram,0x066f915c) */
/* WARNING: Removing unreachable block (ram,0x066f9208) */
/* WARNING: Removing unreachable block (ram,0x066f9164) */
/* WARNING: Removing unreachable block (ram,0x066f920c) */
/* WARNING: Removing unreachable block (ram,0x066f9268) */
/* WARNING: Removing unreachable block (ram,0x066f926c) */
/* WARNING: Removing unreachable block (ram,0x066f9238) */
/* WARNING: Removing unreachable block (ram,0x066f9280) */
/* WARNING: Removing unreachable block (ram,0x066f9240) */
/* WARNING: Removing unreachable block (ram,0x066f9284) */
/* WARNING: Removing unreachable block (ram,0x066f924c) */
/* WARNING: Removing unreachable block (ram,0x066f9170) */
/* WARNING: Removing unreachable block (ram,0x066f91b8) */
/* WARNING: Removing unreachable block (ram,0x066f9114) */
/* WARNING: Removing unreachable block (ram,0x066f912c) */
/* WARNING: Removing unreachable block (ram,0x066f9138) */
/* WARNING: Removing unreachable block (ram,0x066f8e50) */
/* WARNING: Removing unreachable block (ram,0x066f8e98) */
/* WARNING: Removing unreachable block (ram,0x066f8dfc) */
/* WARNING: Removing unreachable block (ram,0x066f8e14) */
/* WARNING: Removing unreachable block (ram,0x066f8e18) */
/* WARNING: Removing unreachable block (ram,0x066f8b5c) */
/* WARNING: Removing unreachable block (ram,0x066f8b80) */
/* WARNING: Removing unreachable block (ram,0x066f8b88) */
/* WARNING: Removing unreachable block (ram,0x066f8700) */
/* WARNING: Removing unreachable block (ram,0x066f8738) */
/* WARNING: Removing unreachable block (ram,0x066f8744) */
/* WARNING: Removing unreachable block (ram,0x066f8748) */
/* WARNING: Removing unreachable block (ram,0x066f8758) */
/* WARNING: Removing unreachable block (ram,0x066f8764) */
/* WARNING: Removing unreachable block (ram,0x066f8768) */
/* WARNING: Removing unreachable block (ram,0x066f8788) */
/* WARNING: Removing unreachable block (ram,0x066f8794) */
/* WARNING: Removing unreachable block (ram,0x066f8798) */
/* WARNING: Removing unreachable block (ram,0x066f87ac) */
/* WARNING: Removing unreachable block (ram,0x066f87b8) */
/* WARNING: Removing unreachable block (ram,0x066f87bc) */
/* WARNING: Removing unreachable block (ram,0x066f8438) */
/* WARNING: Removing unreachable block (ram,0x066f84d4) */
/* WARNING: Removing unreachable block (ram,0x0427afdc) */
/* WARNING: Removing unreachable block (ram,0x0427afe4) */
/* WARNING: Removing unreachable block (ram,0x0427b008) */
/* WARNING: Removing unreachable block (ram,0x0427b034) */
/* WARNING: Removing unreachable block (ram,0x0427b018) */
/* WARNING: Removing unreachable block (ram,0x0427b044) */
/* WARNING: Removing unreachable block (ram,0x0427b04c) */
/* WARNING: Removing unreachable block (ram,0x0427b068) */
/* WARNING: Removing unreachable block (ram,0x0427b070) */
/* WARNING: Removing unreachable block (ram,0x0427b098) */
/* WARNING: Removing unreachable block (ram,0x0427b07c) */
/* WARNING: Removing unreachable block (ram,0x0427b088) */
/* WARNING: Removing unreachable block (ram,0x0427b0a8) */
/* WARNING: Removing unreachable block (ram,0x0427af1c) */
/* WARNING: Removing unreachable block (ram,0x0427af20) */
/* WARNING: Removing unreachable block (ram,0x0427af34) */
/* WARNING: Removing unreachable block (ram,0x0427af44) */
/* WARNING: Removing unreachable block (ram,0x0427b408) */
/* WARNING: Removing unreachable block (ram,0x0427b43c) */
/* WARNING: Removing unreachable block (ram,0x0427b48c) */
/* WARNING: Removing unreachable block (ram,0x0427b494) */
/* WARNING: Removing unreachable block (ram,0x0427b4ac) */
/* WARNING: Removing unreachable block (ram,0x0427b4b4) */
/* WARNING: Removing unreachable block (ram,0x0427b4dc) */
/* WARNING: Removing unreachable block (ram,0x0427b4c0) */
/* WARNING: Removing unreachable block (ram,0x0427b4cc) */
/* WARNING: Removing unreachable block (ram,0x0427b4ec) */
/* WARNING: Removing unreachable block (ram,0x0427b73c) */
/* WARNING: Removing unreachable block (ram,0x0427b4fc) */
/* WARNING: Removing unreachable block (ram,0x0427b504) */
/* WARNING: Removing unreachable block (ram,0x0427b51c) */
/* WARNING: Removing unreachable block (ram,0x0427b524) */
/* WARNING: Removing unreachable block (ram,0x0427b54c) */
/* WARNING: Removing unreachable block (ram,0x0427b530) */
/* WARNING: Removing unreachable block (ram,0x0427b53c) */
/* WARNING: Removing unreachable block (ram,0x0427b558) */
/* WARNING: Removing unreachable block (ram,0x0427b56c) */
/* WARNING: Removing unreachable block (ram,0x0427b58c) */
/* WARNING: Removing unreachable block (ram,0x0427b594) */
/* WARNING: Removing unreachable block (ram,0x0427b5bc) */
/* WARNING: Removing unreachable block (ram,0x0427b5a0) */
/* WARNING: Removing unreachable block (ram,0x0427b5ac) */
/* WARNING: Removing unreachable block (ram,0x0427b5c8) */
/* WARNING: Removing unreachable block (ram,0x0427b5d8) */
/* WARNING: Removing unreachable block (ram,0x0427b5fc) */
/* WARNING: Removing unreachable block (ram,0x0427b604) */
/* WARNING: Removing unreachable block (ram,0x0427b634) */
/* WARNING: Removing unreachable block (ram,0x0427b60c) */
/* WARNING: Removing unreachable block (ram,0x0427b614) */
/* WARNING: Removing unreachable block (ram,0x0427b5e0) */
/* WARNING: Removing unreachable block (ram,0x0427b624) */
/* WARNING: Removing unreachable block (ram,0x0427b5e4) */
/* WARNING: Removing unreachable block (ram,0x0427b62c) */
/* WARNING: Removing unreachable block (ram,0x0427b5ec) */
/* WARNING: Removing unreachable block (ram,0x0427b61c) */
/* WARNING: Removing unreachable block (ram,0x0427b5f4) */
/* WARNING: Removing unreachable block (ram,0x0427b638) */
/* WARNING: Removing unreachable block (ram,0x0427b760) */
/* WARNING: Removing unreachable block (ram,0x0427b7a8) */
/* WARNING: Removing unreachable block (ram,0x0427b7e0) */
/* WARNING: Removing unreachable block (ram,0x0427b7f0) */
/* WARNING: Removing unreachable block (ram,0x0427b808) */
/* WARNING: Removing unreachable block (ram,0x0427b810) */
/* WARNING: Removing unreachable block (ram,0x0427b838) */
/* WARNING: Removing unreachable block (ram,0x0427b81c) */
/* WARNING: Removing unreachable block (ram,0x0427b828) */
/* WARNING: Removing unreachable block (ram,0x0427b848) */
/* WARNING: Removing unreachable block (ram,0x0427b858) */
/* WARNING: Removing unreachable block (ram,0x0427b874) */
/* WARNING: Removing unreachable block (ram,0x0427b87c) */
/* WARNING: Removing unreachable block (ram,0x0427b8a4) */
/* WARNING: Removing unreachable block (ram,0x0427b888) */
/* WARNING: Removing unreachable block (ram,0x0427b894) */
/* WARNING: Removing unreachable block (ram,0x0427b8b4) */
/* WARNING: Removing unreachable block (ram,0x0427b8c4) */
/* WARNING: Removing unreachable block (ram,0x0427b8e0) */
/* WARNING: Removing unreachable block (ram,0x0427b8e8) */
/* WARNING: Removing unreachable block (ram,0x0427b910) */
/* WARNING: Removing unreachable block (ram,0x0427b8f4) */
/* WARNING: Removing unreachable block (ram,0x0427b900) */
/* WARNING: Removing unreachable block (ram,0x0427b920) */
/* WARNING: Removing unreachable block (ram,0x0427b948) */
/* WARNING: Removing unreachable block (ram,0x0427b950) */
/* WARNING: Removing unreachable block (ram,0x0427b978) */
/* WARNING: Removing unreachable block (ram,0x0427b95c) */
/* WARNING: Removing unreachable block (ram,0x0427b968) */
/* WARNING: Removing unreachable block (ram,0x0427b988) */
/* WARNING: Removing unreachable block (ram,0x0427b998) */
/* WARNING: Removing unreachable block (ram,0x0427b9a4) */
/* WARNING: Removing unreachable block (ram,0x0427b9cc) */
/* WARNING: Removing unreachable block (ram,0x0427b9d4) */
/* WARNING: Removing unreachable block (ram,0x0427b9fc) */
/* WARNING: Removing unreachable block (ram,0x0427b9e0) */
/* WARNING: Removing unreachable block (ram,0x0427b9ec) */
/* WARNING: Removing unreachable block (ram,0x0427ba08) */
/* WARNING: Removing unreachable block (ram,0x0427ba60) */
/* WARNING: Removing unreachable block (ram,0x0427ba68) */
/* WARNING: Removing unreachable block (ram,0x0427ba90) */
/* WARNING: Removing unreachable block (ram,0x0427ba74) */
/* WARNING: Removing unreachable block (ram,0x0427ba80) */
/* WARNING: Removing unreachable block (ram,0x0427baa0) */
/* WARNING: Removing unreachable block (ram,0x0427baf8) */
/* WARNING: Removing unreachable block (ram,0x0427bab0) */
/* WARNING: Removing unreachable block (ram,0x0427b640) */
/* WARNING: Removing unreachable block (ram,0x0427b65c) */
/* WARNING: Removing unreachable block (ram,0x0427b664) */
/* WARNING: Removing unreachable block (ram,0x0427b68c) */
/* WARNING: Removing unreachable block (ram,0x0427b670) */
/* WARNING: Removing unreachable block (ram,0x0427b67c) */
/* WARNING: Removing unreachable block (ram,0x0427b698) */
/* WARNING: Removing unreachable block (ram,0x0427af60) */
/* WARNING: Removing unreachable block (ram,0x0427af78) */
/* WARNING: Removing unreachable block (ram,0x0427af80) */
/* WARNING: Removing unreachable block (ram,0x0427afa8) */
/* WARNING: Removing unreachable block (ram,0x0427af8c) */
/* WARNING: Removing unreachable block (ram,0x0427af98) */
/* WARNING: Removing unreachable block (ram,0x0427afb8) */
/* WARNING: Removing unreachable block (ram,0x0427a594) */
/* WARNING: Removing unreachable block (ram,0x0427a598) */
/* WARNING: Removing unreachable block (ram,0x0427a5a8) */
/* WARNING: Removing unreachable block (ram,0x0427a5b0) */
/* WARNING: Removing unreachable block (ram,0x0427a5cc) */
/* WARNING: Removing unreachable block (ram,0x0427a5d4) */
/* WARNING: Removing unreachable block (ram,0x0427a638) */
/* WARNING: Removing unreachable block (ram,0x0427a5e0) */
/* WARNING: Removing unreachable block (ram,0x0427a5ec) */
/* WARNING: Removing unreachable block (ram,0x0427a648) */
/* WARNING: Removing unreachable block (ram,0x0427a4bc) */
/* WARNING: Removing unreachable block (ram,0x0427a4cc) */
/* WARNING: Removing unreachable block (ram,0x0427a4d4) */
/* WARNING: Removing unreachable block (ram,0x0427a4fc) */
/* WARNING: Removing unreachable block (ram,0x0427a4e0) */
/* WARNING: Removing unreachable block (ram,0x0427a4ec) */
/* WARNING: Removing unreachable block (ram,0x0427a50c) */
/* WARNING: Removing unreachable block (ram,0x0427a51c) */
/* WARNING: Removing unreachable block (ram,0x0427a538) */
/* WARNING: Removing unreachable block (ram,0x0427a540) */
/* WARNING: Removing unreachable block (ram,0x0427a568) */
/* WARNING: Removing unreachable block (ram,0x0427a54c) */
/* WARNING: Removing unreachable block (ram,0x0427a558) */
/* WARNING: Removing unreachable block (ram,0x0427a574) */
/* WARNING: Removing unreachable block (ram,0x0427a580) */
/* WARNING: Removing unreachable block (ram,0x0427a584) */
/* WARNING: Removing unreachable block (ram,0x0427a618) */
/* WARNING: Removing unreachable block (ram,0x0427a698) */
/* WARNING: Removing unreachable block (ram,0x0427a6c8) */
/* WARNING: Removing unreachable block (ram,0x0427a748) */
/* WARNING: Removing unreachable block (ram,0x0427a588) */
/* WARNING: Removing unreachable block (ram,0x0427aa0c) */
/* WARNING: Removing unreachable block (ram,0x0427aa38) */
/* WARNING: Removing unreachable block (ram,0x0427aaa0) */
/* WARNING: Removing unreachable block (ram,0x0427a37c) */
/* WARNING: Removing unreachable block (ram,0x0427a384) */
/* WARNING: Removing unreachable block (ram,0x0427a3ac) */
/* WARNING: Removing unreachable block (ram,0x0427a3b4) */
/* WARNING: Removing unreachable block (ram,0x0427a3dc) */
/* WARNING: Removing unreachable block (ram,0x0427a3c0) */
/* WARNING: Removing unreachable block (ram,0x0427a3cc) */
/* WARNING: Removing unreachable block (ram,0x0427a3ec) */
/* WARNING: Removing unreachable block (ram,0x0427a5fc) */
/* WARNING: Removing unreachable block (ram,0x0427a430) */
/* WARNING: Removing unreachable block (ram,0x0427a434) */
/* WARNING: Removing unreachable block (ram,0x0427a458) */
/* WARNING: Removing unreachable block (ram,0x0427a460) */
/* WARNING: Removing unreachable block (ram,0x0427a488) */
/* WARNING: Removing unreachable block (ram,0x0427a46c) */
/* WARNING: Removing unreachable block (ram,0x0427a478) */
/* WARNING: Removing unreachable block (ram,0x0427a498) */
/* WARNING: Removing unreachable block (ram,0x0427a2e8) */
/* WARNING: Removing unreachable block (ram,0x0427a2ec) */
/* WARNING: Removing unreachable block (ram,0x0427a68c) */
/* WARNING: Removing unreachable block (ram,0x0427a304) */
/* WARNING: Removing unreachable block (ram,0x0427a31c) */
/* WARNING: Removing unreachable block (ram,0x0427a324) */
/* WARNING: Removing unreachable block (ram,0x0427a34c) */
/* WARNING: Removing unreachable block (ram,0x0427a330) */
/* WARNING: Removing unreachable block (ram,0x0427a33c) */
/* WARNING: Removing unreachable block (ram,0x0427a35c) */
/* WARNING: Removing unreachable block (ram,0x0427ab68) */
/* WARNING: Removing unreachable block (ram,0x0427ab70) */
/* WARNING: Removing unreachable block (ram,0x0427abbc) */
/* WARNING: Removing unreachable block (ram,0x0427abd8) */
/* WARNING: Removing unreachable block (ram,0x0427abe0) */
/* WARNING: Removing unreachable block (ram,0x0427ac08) */
/* WARNING: Removing unreachable block (ram,0x0427abec) */
/* WARNING: Removing unreachable block (ram,0x0427abf8) */
/* WARNING: Removing unreachable block (ram,0x0427ac18) */
/* WARNING: Removing unreachable block (ram,0x0427ac28) */
/* WARNING: Removing unreachable block (ram,0x0427ac44) */
/* WARNING: Removing unreachable block (ram,0x0427ac4c) */
/* WARNING: Removing unreachable block (ram,0x0427ac74) */
/* WARNING: Removing unreachable block (ram,0x0427ac58) */
/* WARNING: Removing unreachable block (ram,0x0427ac64) */
/* WARNING: Removing unreachable block (ram,0x0427ac84) */
/* WARNING: Removing unreachable block (ram,0x0427ac94) */
/* WARNING: Removing unreachable block (ram,0x0427ace4) */
/* WARNING: Removing unreachable block (ram,0x0427ad08) */
/* WARNING: Removing unreachable block (ram,0x0427ad34) */
/* WARNING: Removing unreachable block (ram,0x0427ad54) */
/* WARNING: Removing unreachable block (ram,0x0427ad5c) */
/* WARNING: Removing unreachable block (ram,0x0427ad70) */
/* WARNING: Removing unreachable block (ram,0x0427ad78) */
/* WARNING: Removing unreachable block (ram,0x0427ad80) */
/* WARNING: Removing unreachable block (ram,0x0427add8) */
/* WARNING: Removing unreachable block (ram,0x0427ad9c) */
/* WARNING: Removing unreachable block (ram,0x0427adb4) */
/* WARNING: Removing unreachable block (ram,0x0427adec) */
/* WARNING: Removing unreachable block (ram,0x0427adf0) */
/* WARNING: Removing unreachable block (ram,0x0427ae4c) */
/* WARNING: Removing unreachable block (ram,0x0427af08) */
/* WARNING: Removing unreachable block (ram,0x0427adbc) */
/* WARNING: Removing unreachable block (ram,0x0427addc) */
/* WARNING: Removing unreachable block (ram,0x0427acc4) */
/* WARNING: Removing unreachable block (ram,0x0427acd0) */

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *unaff_x30;
  code *pcStack_20;
  undefined1 auStack_18 [8];
  
  plVar3 = (long *)(param_1 + 0x80);
  if (*plVar3 == 0) {
    return;
  }
  func_0x081dce8c(*plVar3,0);
  if (*plVar3 == 0) {
    lVar2 = func_0x03b38d18();
    pcStack_20 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding;
    plVar3 = (long *)(lVar2 + 0x78);
    if (*plVar3 == 0) {
      return;
    }
    func_0x081dce8c(*plVar3,0);
    if (*plVar3 == 0) {
      func_0x03b38d18();
      puVar1 = PTR_DAT_087bb4e0;
      if ((bRam0000000008d6eecf & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a2c10);
        func_0x03b38a70(PTR_DAT_087a2b60);
        func_0x03b38a70(PTR_DAT_087a2c68);
        func_0x03b38a70(PTR_DAT_087a88a8);
        func_0x03b38a70(PTR_DAT_087a1930);
        func_0x03b38a70(PTR_DAT_087a2c70);
        func_0x03b38a70(PTR_DAT_087a75f8);
        func_0x03b38a70(PTR_DAT_087bb4e8);
        func_0x03b38a70(PTR_DAT_087bb4e0);
        bRam0000000008d6eecf = 1;
      }
      func_0x03b38d08(*(undefined8 *)puVar1);
      return;
    }
    func_0x081dd360(*plVar3,0);
    *plVar3 = 0;
    register0x00000008 = (BADSPACEBASE *)(auStack_18 + 8);
    unaff_x30 = pcStack_20;
  }
  else {
    func_0x081dd360(*plVar3,0);
    *plVar3 = 0;
  }
  if (iRam0000000008fa0450 != 0) {
    *(code **)((long)register0x00000008 + -0x10) = unaff_x30;
    func_0x03c271b0(1L << ((ulong)plVar3 >> 0xc & 0x3f),
                    ((ulong)plVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


