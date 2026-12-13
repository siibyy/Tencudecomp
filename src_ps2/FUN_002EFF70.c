// Tenchu Wrath of Heaven PS2 - FUN_002EFF70 size 64
int FUN_002EFF70(){
  // 0x002eff70: addiu $sp, $sp, -64
  // 0x002eff74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002eff78: VU/COP2 0x7fb20020
  // 0x002eff7c: VU/COP2 0x7fb10010
  // 0x002eff80: VU/COP2 0x7fb00000
  // 0x002eff84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002eff88: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002eff8c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002eff90: beq $zero, $zero, -> 0x002f00d4
  // 0x002eff94: nop
  // 0x002eff98: jal 0x001515a0
  // 0x002eff9c: nop
  // 0x002effa0: lui $v0, 0xbf00
  // 0x002effa4: COP1 FPU 0x44820800 // hitung 3D
  // 0x002effa8: nop
  // 0x002effac: COP1 FPU 0x46000840 // hitung 3D
}
