// Tenchu Wrath of Heaven PS2 - FUN_001879E0 size 64
int FUN_001879E0(){
  // 0x001879e0: addiu $sp, $sp, -64
  // 0x001879e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001879e8: VU/COP2 0x7fb20020
  // 0x001879ec: VU/COP2 0x7fb10010
  // 0x001879f0: VU/COP2 0x7fb00000
  // 0x001879f4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001879f8: addiu $s1, $zero, 1
  // 0x001879fc: unknown op=0x21 raw=0x848300e8
  // 0x00187a00: beq $v1, $zero, -> 0x00187b00
  // 0x00187a04: nop
  // 0x00187a08: lw $a0, -28464($gp)
  // 0x00187a0c: jal 0x002b5e30
  // 0x00187a10: nop
  // 0x00187a14: sw $v0, -28464($gp)
  // 0x00187a18: lw $a0, -28464($gp)
  // 0x00187a1c: daddu $a1, $s1, $zero // 64-bit PS2
}
