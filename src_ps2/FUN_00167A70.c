// Tenchu Wrath of Heaven PS2 - FUN_00167A70 size 64
int FUN_00167A70(){
  // 0x00167a70: addiu $sp, $sp, -32
  // 0x00167a74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00167a78: VU/COP2 0x7fb00000
  // 0x00167a7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00167a80: unknown op=0x24 raw=0x9084038b
  // 0x00167a84: jal 0x002ae6f0
  // 0x00167a88: nop
  // 0x00167a8c: andi $v1, $v0, 0xffff
  // 0x00167a90: andi $v1, $v1, 0x000e
  // 0x00167a94: bne $v1, $zero, -> 0x00167aa8
  // 0x00167a98: nop
  // 0x00167a9c: sw $zero, 760($s0)
  // 0x00167aa0: beq $zero, $zero, -> 0x00167ab4
  // 0x00167aa4: nop
  // 0x00167aa8: unknown op=0x24 raw=0x9204038b
  // 0x00167aac: jal 0x002ae670
}
