// Tenchu Wrath of Heaven PS2 - FUN_002F7C90 size 64
int FUN_002F7C90(){
  // 0x002f7c90: addiu $sp, $sp, -32
  // 0x002f7c94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7c98: VU/COP2 0x7fb00000
  // 0x002f7c9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7ca0: addiu $v0, $zero, 10026
  // 0x002f7ca4: unknown op=0x29 raw=0xa482039e
  // 0x002f7ca8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002f7cac: addiu $a1, $s0, 1840
  // 0x002f7cb0: addiu $a2, $zero, 1
  // 0x002f7cb4: jal 0x002d2a90
  // 0x002f7cb8: nop
  // 0x002f7cbc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f7cc0: jal 0x0020d9d0
  // 0x002f7cc4: nop
  // 0x002f7cc8: addiu $v1, $zero, 35
  // 0x002f7ccc: unknown op=0x29 raw=0xa60304f8
}
