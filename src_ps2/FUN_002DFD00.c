// Tenchu Wrath of Heaven PS2 - FUN_002DFD00 size 64
int FUN_002DFD00(){
  // 0x002dfd00: addiu $sp, $sp, -48
  // 0x002dfd04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002dfd08: VU/COP2 0x7fb10010
  // 0x002dfd0c: VU/COP2 0x7fb00000
  // 0x002dfd10: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002dfd14: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002dfd18: jal 0x002a5210
  // 0x002dfd1c: nop
  // 0x002dfd20: andi $a0, $v0, 0x00ff
  // 0x002dfd24: addiu $v1, $zero, 11
  // 0x002dfd28: bne $a0, $v1, -> 0x002dfd88
  // 0x002dfd2c: nop
  // 0x002dfd30: lui $a0, 0x002e
  // 0x002dfd34: addiu $a0, $a0, -608
  // 0x002dfd38: addiu $a1, $zero, 23000
  // 0x002dfd3c: addiu $a2, $zero, 256
}
