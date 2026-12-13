// Tenchu Wrath of Heaven PS2 - FUN_00314430 size 64
int FUN_00314430(){
  // 0x00314430: addiu $sp, $sp, -64
  // 0x00314434: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00314438: VU/COP2 0x7fb00010
  // 0x0031443c: swc1 $f22, 8($sp) // FPU float
  // 0x00314440: swc1 $f21, 4($sp) // FPU float
  // 0x00314444: swc1 $f20, 0($sp) // FPU float
  // 0x00314448: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0031444c: lwc2 $vf1, 192($a0) // VU PS2
  // 0x00314450: lui $v0, 0x3f8e
  // 0x00314454: ori $v0, $v0, 0xfa35
  // 0x00314458: COP1 FPU 0x44820000 // hitung 3D
  // 0x0031445c: nop
  // 0x00314460: COP1 FPU 0x46010300 // hitung 3D
  // 0x00314464: jal 0x00151c50
  // 0x00314468: nop
  // 0x0031446c: swc1 $f0, 192($s0) // FPU float
}
