// Tenchu Wrath of Heaven PS2 - FUN_0029D780 size 64
int FUN_0029D780(){
  // 0x0029d780: sll $v1, $a0, 2
  // 0x0029d784: addiu $v0, $gp, -28048
  // 0x0029d788: addu $v0, $v0, $v1
  // 0x0029d78c: lw $v1, 0($v0)
  // 0x0029d790: lw $a0, 548($v1)
  // 0x0029d794: addiu $v0, $zero, 49
  // 0x0029d798: beq $a0, $v0, -> 0x0029d7ac
  // 0x0029d79c: nop
  // 0x0029d7a0: addiu $v0, $zero, 50
  // 0x0029d7a4: bne $a0, $v0, -> 0x0029d7b8
  // 0x0029d7a8: nop
  // 0x0029d7ac: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0029d7b0: beq $zero, $zero, -> 0x0029d7f0
  // 0x0029d7b4: nop
  // 0x0029d7b8: unknown op=0x21 raw=0x84620234
  // 0x0029d7bc: addiu $a1, $zero, 2
}
