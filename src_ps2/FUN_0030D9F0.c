// Tenchu Wrath of Heaven PS2 - FUN_0030D9F0 size 64
int FUN_0030D9F0(){
  // 0x0030d9f0: addiu $sp, $sp, -48
  // 0x0030d9f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0030d9f8: VU/COP2 0x7fb10010
  // 0x0030d9fc: VU/COP2 0x7fb00000
  // 0x0030da00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0030da04: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0030da08: lui $a0, 0x0031
  // 0x0030da0c: addiu $a0, $a0, -9648
  // 0x0030da10: addiu $a1, $zero, 23000
  // 0x0030da14: addiu $a2, $zero, 352
  // 0x0030da18: lui $a3, 0x0047
  // 0x0030da1c: addiu $a3, $a3, 27296
  // 0x0030da20: jal 0x002e37c0
  // 0x0030da24: nop
  // 0x0030da28: sw $zero, 40($v0)
  // 0x0030da2c: sw $zero, 0($s1)
}
