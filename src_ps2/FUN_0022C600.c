// Tenchu Wrath of Heaven PS2 - FUN_0022C600 size 64
int FUN_0022C600(){
  // 0x0022c600: addiu $sp, $sp, -16
  // 0x0022c604: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0022c608: daddu $t2, $a0, $zero // 64-bit PS2
  // 0x0022c60c: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x0022c610: lw $v1, 1648($a1)
  // 0x0022c614: beq $v1, $zero, -> 0x0022c654
  // 0x0022c618: nop
  // 0x0022c61c: lq $t0, 1632($t1) // PS2 128-bit
  // 0x0022c620: VU/COP2 0x7d480010
  // 0x0022c624: unknown op=0x31 raw=0xc5200674
  // 0x0022c628: unknown op=0x39 raw=0xe5400024
  // 0x0022c62c: addiu $a0, $t2, 144
  // 0x0022c630: lw $a1, 1648($t1)
  // 0x0022c634: jal 0x0022c530
  // 0x0022c638: nop
  // 0x0022c63c: addiu $v1, $zero, 1
}
