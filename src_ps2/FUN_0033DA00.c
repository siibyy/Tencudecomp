// Tenchu Wrath of Heaven PS2 - FUN_0033DA00 size 64
int FUN_0033DA00(){
  // 0x0033da00: addiu $sp, $sp, -64
  // 0x0033da04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0033da08: VU/COP2 0x7fb10010
  // 0x0033da0c: VU/COP2 0x7fb00000
  // 0x0033da10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0033da14: lui $a0, 0x0034
  // 0x0033da18: addiu $a0, $a0, -9472
  // 0x0033da1c: addiu $a1, $zero, 23000
  // 0x0033da20: addiu $a2, $zero, 2848
  // 0x0033da24: lui $a3, 0x0047
  // 0x0033da28: addiu $a3, $a3, 28656
  // 0x0033da2c: jal 0x002e37c0
  // 0x0033da30: nop
  // 0x0033da34: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0033da38: beq $s0, $zero, -> 0x0033dad8
  // 0x0033da3c: nop
}
