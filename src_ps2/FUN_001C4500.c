// Tenchu Wrath of Heaven PS2 - FUN_001C4500 size 64
int FUN_001C4500(){
  // 0x001c4500: addiu $sp, $sp, -432
  // 0x001c4504: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001c4508: VU/COP2 0x7fb40040
  // 0x001c450c: VU/COP2 0x7fb30030
  // 0x001c4510: VU/COP2 0x7fb20020
  // 0x001c4514: VU/COP2 0x7fb10010
  // 0x001c4518: VU/COP2 0x7fb00000
  // 0x001c451c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001c4520: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001c4524: lwc2 $vf1, 56($a0) // VU PS2
  // 0x001c4528: lwc2 $vf0, 52($a0) // VU PS2
  // 0x001c452c: COP1 FPU 0x46000843 // hitung 3D
  // 0x001c4530: lui $v0, 0x40c9
  // 0x001c4534: ori $v0, $v0, 0x0fdb
  // 0x001c4538: COP1 FPU 0x44820000 // hitung 3D
  // 0x001c453c: nop
}
