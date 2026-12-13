// Tenchu Wrath of Heaven PS2 - FUN_00334E10 size 64
int FUN_00334E10(){
  // 0x00334e10: addiu $sp, $sp, -32
  // 0x00334e14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00334e18: VU/COP2 0x7fb00000
  // 0x00334e1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00334e20: lui $a0, 0x0033
  // 0x00334e24: addiu $a0, $a0, 20192
  // 0x00334e28: addiu $a1, $zero, 23000
  // 0x00334e2c: addiu $a2, $zero, 3216
  // 0x00334e30: lui $a3, 0x0047
  // 0x00334e34: addiu $a3, $a3, 28584
  // 0x00334e38: jal 0x002e37c0
  // 0x00334e3c: nop
  // 0x00334e40: beq $v0, $zero, -> 0x00334ec4
  // 0x00334e44: nop
  // 0x00334e48: lui $v1, 0x0033
  // 0x00334e4c: addiu $v1, $v1, 20432
}
