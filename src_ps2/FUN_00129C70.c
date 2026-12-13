// Tenchu Wrath of Heaven PS2 - FUN_00129C70 size 64
int FUN_00129C70(){
  // 0x00129c70: addiu $sp, $sp, -48
  // 0x00129c74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00129c78: VU/COP2 0x7fb10010
  // 0x00129c7c: VU/COP2 0x7fb00000
  // 0x00129c80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00129c84: lw $s0, 672($a0)
  // 0x00129c88: addiu $v1, $s0, 16
  // 0x00129c8c: sw $v1, 672($a0)
  // 0x00129c90: lw $v1, 0($s0)
  // 0x00129c94: unknown op=0x0b raw=0x2c610007
  // 0x00129c98: beq $at, $zero, -> 0x00129e70
  // 0x00129c9c: nop
  // 0x00129ca0: lui $a1, 0x0047
  // 0x00129ca4: addiu $a1, $a1, -6320
  // 0x00129ca8: sll $v1, $v1, 2
  // 0x00129cac: addu $v1, $v1, $a1
}
