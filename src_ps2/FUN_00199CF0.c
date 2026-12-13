// Tenchu Wrath of Heaven PS2 - FUN_00199CF0 size 64
int FUN_00199CF0(){
  // 0x00199cf0: addiu $sp, $sp, -48
  // 0x00199cf4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00199cf8: VU/COP2 0x7fb10010
  // 0x00199cfc: VU/COP2 0x7fb00000
  // 0x00199d00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00199d04: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00199d08: lui $a0, 0x001a
  // 0x00199d0c: addiu $a0, $a0, -25184
  // 0x00199d10: addiu $a1, $zero, 23000
  // 0x00199d14: addiu $a2, $zero, 288
  // 0x00199d18: lui $a3, 0x0047
  // 0x00199d1c: addiu $a3, $a3, -3192
  // 0x00199d20: jal 0x002e37c0
  // 0x00199d24: nop
  // 0x00199d28: beq $v0, $zero, -> 0x00199d88
  // 0x00199d2c: nop
}
