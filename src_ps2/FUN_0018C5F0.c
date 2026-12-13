// Tenchu Wrath of Heaven PS2 - FUN_0018C5F0 size 64
int FUN_0018C5F0(){
  // 0x0018c5f0: addiu $sp, $sp, -64
  // 0x0018c5f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018c5f8: VU/COP2 0x7fb20020
  // 0x0018c5fc: VU/COP2 0x7fb10010
  // 0x0018c600: VU/COP2 0x7fb00000
  // 0x0018c604: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018c608: addiu $s1, $zero, 1
  // 0x0018c60c: unknown op=0x21 raw=0x8483010e
  // 0x0018c610: beq $v1, $zero, -> 0x0018c740
  // 0x0018c614: nop
  // 0x0018c618: lw $a0, 32($s0)
  // 0x0018c61c: jal 0x0024b550
  // 0x0018c620: nop
  // 0x0018c624: beq $v0, $zero, -> 0x0018c740
  // 0x0018c628: nop
  // 0x0018c62c: lw $a0, -28464($gp)
}
