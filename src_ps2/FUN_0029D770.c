// Tenchu Wrath of Heaven PS2 - FUN_0029D770 size 64
int FUN_0029D770(){
  // 0x0029d770: sw $a1, 448($a0)
  // 0x0029d774: unknown op=0x29 raw=0xa4800254
  // 0x0029d778: jr $ra
  // 0x0029d77c: nop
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
}
