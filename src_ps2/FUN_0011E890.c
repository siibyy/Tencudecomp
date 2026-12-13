// Tenchu Wrath of Heaven PS2 - FUN_0011E890 size 64
int FUN_0011E890(){
  // 0x0011e890: bgez $a0, -> 0x0011e89c
  // 0x0011e894: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0011e898: unknown op=0x00 raw=0x00021023
  // 0x0011e89c: jr $ra
  // 0x0011e8a0: nop
  // 0x0011e8a4: nop
  // 0x0011e8a8: addiu $sp, $sp, -16
  // 0x0011e8ac: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0011e8b0: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e8b4: jal 0x00123dc0
  // 0x0011e8b8: addiu $a2, $zero, 10
  // 0x0011e8bc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0011e8c0: unknown op=0x00 raw=0x0002103c
  // 0x0011e8c4: unknown op=0x00 raw=0x0002103f
  // 0x0011e8c8: jr $ra
  // 0x0011e8cc: addiu $sp, $sp, 16
}
