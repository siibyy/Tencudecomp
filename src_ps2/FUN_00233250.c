// Tenchu Wrath of Heaven PS2 - FUN_00233250 size 64
int FUN_00233250(){
  // 0x00233250: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00233254: beq $zero, $zero, -> 0x00233384
  // 0x00233258: nop
  // 0x0023325c: sll $a0, $v1, 2
  // 0x00233260: addu $a0, $a0, $v1
  // 0x00233264: sll $a1, $a0, 2
  // 0x00233268: lui $a0, 0x0059
  // 0x0023326c: addiu $a0, $a0, -4052
  // 0x00233270: addu $a2, $a0, $a1
  // 0x00233274: lw $a3, 0($a2)
  // 0x00233278: addiu $a0, $zero, 1
  // 0x0023327c: bne $a3, $a0, -> 0x002332fc
  // 0x00233280: nop
  // 0x00233284: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00233288: beq $zero, $zero, -> 0x002332dc
  // 0x0023328c: nop
}
