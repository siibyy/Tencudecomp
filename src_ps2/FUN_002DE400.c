// Tenchu Wrath of Heaven PS2 - FUN_002DE400 size 64
int FUN_002DE400(){
  // 0x002de400: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x002de404: sll $v1, $a1, 2
  // 0x002de408: addu $v1, $v1, $a0
  // 0x002de40c: lw $t0, 176($v1)
  // 0x002de410: beq $t0, $zero, -> 0x002de4b4
  // 0x002de414: nop
  // 0x002de418: addiu $v1, $zero, 1
  // 0x002de41c: beq $a1, $v1, -> 0x002de450
  // 0x002de420: nop
  // 0x002de424: beq $a1, $zero, -> 0x002de434
  // 0x002de428: nop
  // 0x002de42c: beq $zero, $zero, -> 0x002de468
  // 0x002de430: nop
  // 0x002de434: sll $a0, $a2, 2
  // 0x002de438: lui $v1, 0x0044
  // 0x002de43c: addiu $v1, $v1, 2304
}
