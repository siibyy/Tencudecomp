// Tenchu Wrath of Heaven PS2 - FUN_001184A0 size 64
int FUN_001184A0(){
  // 0x001184a0: addiu $sp, $sp, -16
  // 0x001184a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001184a8: jal 0x00118188
  // 0x001184ac: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001184b0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001184b4: jr $ra
  // 0x001184b8: addiu $sp, $sp, 16
  // 0x001184bc: nop
  // 0x001184c0: addiu $sp, $sp, -64
  // 0x001184c4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001184c8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001184cc: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001184d0: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001184d4: lui $s0, 0x0038
  // 0x001184d8: jal 0x00117f28
  // 0x001184dc: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
}
