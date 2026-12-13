// Tenchu Wrath of Heaven PS2 - FUN_00125658 size 64
int FUN_00125658(){
  // 0x00125658: addiu $sp, $sp, -320
  // 0x0012565c: bgez $a1, -> 0x00125678
  // 0x00125660: sb $a2, 0($a0)
  // 0x00125664: addiu $v0, $zero, 45
  // 0x00125668: subu $a1, $zero, $a1
  // 0x0012566c: sb $v0, 1($a0)
  // 0x00125670: beq $zero, $zero, -> 0x00125684
  // 0x00125674: addiu $t0, $a0, 2
  // 0x00125678: addiu $v0, $zero, 43
  // 0x0012567c: addiu $t0, $a0, 2
  // 0x00125680: sb $v0, 1($a0)
  // 0x00125684: addiu $a2, $sp, 308
  // 0x00125688: slti $v0, $a1, 10
  // 0x0012568c: bne $v0, $zero, -> 0x00125714
  // 0x00125690: daddu $t2, $a2, $zero // 64-bit PS2
  // 0x00125694: addiu $a3, $zero, 10
}
