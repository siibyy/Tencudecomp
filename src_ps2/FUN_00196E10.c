// Tenchu Wrath of Heaven PS2 - FUN_00196E10 size 64
int FUN_00196E10(){
  // 0x00196e10: addiu $sp, $sp, -32
  // 0x00196e14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00196e18: VU/COP2 0x7fb00000
  // 0x00196e1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00196e20: lui $a0, 0x0019
  // 0x00196e24: addiu $a0, $a0, 28336
  // 0x00196e28: addiu $a1, $zero, 23000
  // 0x00196e2c: addiu $a2, $zero, 30672
  // 0x00196e30: lui $a3, 0x0047
  // 0x00196e34: addiu $a3, $a3, -3264
  // 0x00196e38: jal 0x002e37c0
  // 0x00196e3c: nop
  // 0x00196e40: beq $v0, $zero, -> 0x00196e94
  // 0x00196e44: nop
  // 0x00196e48: lui $v1, 0x0019
  // 0x00196e4c: addiu $v1, $v1, 28336
}
