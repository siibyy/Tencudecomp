// Tenchu Wrath of Heaven PS2 - FUN_00102A50 size 64
int FUN_00102A50(){
  // 0x00102a50: ld $v0, 8($a1) // PS2 64-bit Load Doubleword
  // 0x00102a54: addiu $sp, $sp, -16
  // 0x00102a58: ld $v1, 0($a1) // PS2 64-bit Load Doubleword
  // 0x00102a5c: andi $a0, $a0, 0xffff
  // 0x00102a60: sd $v0, 8($sp) // PS2 64-bit Store Doubleword
  // 0x00102a64: unknown op=0x12 raw=0x48460800
  // 0x00102a68: sd $v1, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102a6c: unknown op=0x12 raw=0x48250800
  // 0x00102a70: lq $v0, 0($sp) // PS2 128-bit
  // 0x00102a74: unknown op=0x12 raw=0x48a20800
  // 0x00102a78: unknown op=0x12 raw=0x48c40800
  // 0x00102a7c: unknown op=0x12 raw=0x4be10b7d
  // 0x00102a80: unknown op=0x12 raw=0x48c60800
  // 0x00102a84: unknown op=0x12 raw=0x48a50800
  // 0x00102a88: jr $ra
  // 0x00102a8c: addiu $sp, $sp, 16
}
