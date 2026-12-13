// Tenchu Wrath of Heaven PS2 - FUN_001D05A0 size 64
int FUN_001D05A0(){
  // 0x001d05a0: addiu $sp, $sp, -48
  // 0x001d05a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d05a8: VU/COP2 0x7fb10010
  // 0x001d05ac: VU/COP2 0x7fb00000
  // 0x001d05b0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d05b4: addiu $a0, $zero, 1
  // 0x001d05b8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001d05bc: jal 0x00240520
  // 0x001d05c0: nop
  // 0x001d05c4: lw $a0, -28464($gp)
  // 0x001d05c8: jal 0x002b5e30
  // 0x001d05cc: nop
  // 0x001d05d0: sw $v0, -28464($gp)
  // 0x001d05d4: lw $a0, -28464($gp)
  // 0x001d05d8: addiu $a1, $zero, 1
  // 0x001d05dc: daddu $a2, $zero, $zero // 64-bit PS2
}
