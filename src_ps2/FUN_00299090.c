// Tenchu Wrath of Heaven PS2 - FUN_00299090 size 64
int FUN_00299090(){
  // 0x00299090: addiu $sp, $sp, -32
  // 0x00299094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00299098: VU/COP2 0x7fb00000
  // 0x0029909c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002990a0: jal 0x00292420
  // 0x002990a4: nop
  // 0x002990a8: beq $v0, $zero, -> 0x002991d0
  // 0x002990ac: nop
  // 0x002990b0: lw $v1, 704($s0)
  // 0x002990b4: bne $v1, $v0, -> 0x002990c8
  // 0x002990b8: nop
  // 0x002990bc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002990c0: beq $zero, $zero, -> 0x002991d4
  // 0x002990c4: nop
  // 0x002990c8: sw $v0, 704($s0)
  // 0x002990cc: lw $v1, 160($s0)
}
