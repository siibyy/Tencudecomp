// Tenchu Wrath of Heaven PS2 - FUN_001001C8 size 64
int FUN_001001C8(){
  // 0x001001c8: j 0x00116210
  // 0x001001cc: or $a0, $zero, $zero
  // 0x001001d0: addiu $v1, $zero, 35
  // 0x001001d4: syscall // panggil kernel PS2
  // 0x001001d8: nop
  // 0x001001dc: nop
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
}
