// Tenchu Wrath of Heaven PS2 - FUN_001001E0 size 64
int FUN_001001E0(){
  // 0x001001e0: addiu $sp, $sp, -16
  // 0x001001e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001001e8: jal 0x00127cf0
  // 0x001001ec: nop
  // 0x001001f0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001001f4: slt $v0, $zero, $v0 // 1 kalau rs < rt
  // 0x001001f8: xori $v0, $v0, 1 // flip bit
  // 0x001001fc: jr $ra
  // 0x00100200: addiu $sp, $sp, 16
  // 0x00100204: nop
  // 0x00100208: nop
  // 0x0010020c: nop
  // 0x00100210: addiu $sp, $sp, -16
  // 0x00100214: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100218: jal 0x00127cf0
  // 0x0010021c: nop
}
