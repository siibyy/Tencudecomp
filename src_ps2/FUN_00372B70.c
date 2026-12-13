// Tenchu Wrath of Heaven PS2 - FUN_00372B70 size 64
int FUN_00372B70(){
  // 0x00372b70: addiu $sp, $sp, -48
  // 0x00372b74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00372b78: VU/COP2 0x7fb10010
  // 0x00372b7c: VU/COP2 0x7fb00000
  // 0x00372b80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00372b84: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00372b88: lui $a0, 0x0037
  // 0x00372b8c: addiu $a0, $a0, 11328
  // 0x00372b90: addiu $a1, $zero, 30010
  // 0x00372b94: addiu $a2, $zero, 48
  // 0x00372b98: lui $a3, 0x0047
  // 0x00372b9c: addiu $a3, $a3, 30200
  // 0x00372ba0: jal 0x002e37c0
  // 0x00372ba4: nop
  // 0x00372ba8: sw $zero, 32($v0)
  // 0x00372bac: unknown op=0x29 raw=0xa4510024
}
