// Tenchu Wrath of Heaven PS2 - FUN_0033E5E0 size 64
int FUN_0033E5E0(){
  // 0x0033e5e0: addiu $sp, $sp, -48
  // 0x0033e5e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0033e5e8: VU/COP2 0x7fb10010
  // 0x0033e5ec: VU/COP2 0x7fb00000
  // 0x0033e5f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0033e5f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0033e5f8: lui $a0, 0x0034
  // 0x0033e5fc: addiu $a0, $a0, -6480
  // 0x0033e600: addiu $a1, $zero, 23000
  // 0x0033e604: addiu $a2, $zero, 3136
  // 0x0033e608: lui $a3, 0x0047
  // 0x0033e60c: addiu $a3, $a3, 28664
  // 0x0033e610: jal 0x002e37c0
  // 0x0033e614: nop
  // 0x0033e618: beq $v0, $zero, -> 0x0033e67c
  // 0x0033e61c: nop
}
