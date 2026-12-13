// Tenchu Wrath of Heaven PS2 - FUN_0018DC10 size 64
int FUN_0018DC10(){
  // 0x0018dc10: addiu $sp, $sp, -48
  // 0x0018dc14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018dc18: VU/COP2 0x7fb10010
  // 0x0018dc1c: VU/COP2 0x7fb00000
  // 0x0018dc20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0018dc24: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0018dc28: lui $a0, 0x0019
  // 0x0018dc2c: addiu $a0, $a0, -9072
  // 0x0018dc30: addiu $a1, $zero, 24000
  // 0x0018dc34: addiu $a2, $zero, 64
  // 0x0018dc38: lui $a3, 0x0047
  // 0x0018dc3c: addiu $a3, $a3, -3424
  // 0x0018dc40: jal 0x002e37c0
  // 0x0018dc44: nop
  // 0x0018dc48: beq $v0, $zero, -> 0x0018dc78
  // 0x0018dc4c: nop
}
