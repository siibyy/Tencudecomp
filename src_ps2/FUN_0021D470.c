// Tenchu Wrath of Heaven PS2 - FUN_0021D470 size 64
int FUN_0021D470(){
  // 0x0021d470: addiu $sp, $sp, -48
  // 0x0021d474: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021d478: VU/COP2 0x7fb00000
  // 0x0021d47c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021d480: addiu $a0, $sp, 32
  // 0x0021d484: addiu $a1, $s0, 736
  // 0x0021d488: jal 0x00152490
  // 0x0021d48c: nop
  // 0x0021d490: lwc2 $vf1, 292($s0) // VU PS2
  // 0x0021d494: lwc2 $vf0, 36($sp) // VU PS2
  // 0x0021d498: COP1 FPU 0x46010301 // hitung 3D
  // 0x0021d49c: jal 0x00151c50
  // 0x0021d4a0: nop
  // 0x0021d4a4: COP1 FPU 0x46000045 // hitung 3D
  // 0x0021d4a8: lui $v0, 0x4049
  // 0x0021d4ac: ori $v0, $v0, 0x0fdb
}
