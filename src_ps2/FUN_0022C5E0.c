// Tenchu Wrath of Heaven PS2 - FUN_0022C5E0 size 64
int FUN_0022C5E0(){
  // 0x0022c5e0: addiu $sp, $sp, -16
  // 0x0022c5e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0022c5e8: jal 0x0022c530
  // 0x0022c5ec: nop
  // 0x0022c5f0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0022c5f4: addiu $sp, $sp, 16
  // 0x0022c5f8: jr $ra
  // 0x0022c5fc: nop
  // 0x0022c600: addiu $sp, $sp, -16
  // 0x0022c604: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0022c608: daddu $t2, $a0, $zero // 64-bit PS2
  // 0x0022c60c: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x0022c610: lw $v1, 1648($a1)
  // 0x0022c614: beq $v1, $zero, -> 0x0022c654
  // 0x0022c618: nop
  // 0x0022c61c: lq $t0, 1632($t1) // PS2 128-bit
}
