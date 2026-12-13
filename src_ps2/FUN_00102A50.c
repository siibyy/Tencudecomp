// Tenchu Wrath of Heaven PS2 - FUN_00102A50 size 64
int FUN_00102A50(){
  // 0x00102a50: ld $v0, 8($a1) // PS2 64-bit Load Doubleword
  // 0x00102a54: addiu $sp, $sp, -16
  // 0x00102a58: ld $v1, 0($a1) // PS2 64-bit Load Doubleword
  // 0x00102a5c: andi $a0, $a0, 0xffff
  // 0x00102a60: sd $v0, 8($sp) // PS2 64-bit Store Doubleword
  // 0x00102a64: COP2 VU 0x48460800 // Vector Unit PS2
  // 0x00102a68: sd $v1, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102a6c: COP2 VU 0x48250800 // Vector Unit PS2
  // 0x00102a70: lq $v0, 0($sp) // PS2 128-bit
  // 0x00102a74: COP2 VU 0x48a20800 // Vector Unit PS2
  // 0x00102a78: COP2 VU 0x48c40800 // Vector Unit PS2
  // 0x00102a7c: COP2 VU 0x4be10b7d // Vector Unit PS2
  // 0x00102a80: COP2 VU 0x48c60800 // Vector Unit PS2
  // 0x00102a84: COP2 VU 0x48a50800 // Vector Unit PS2
  // 0x00102a88: jr $ra
  // 0x00102a8c: addiu $sp, $sp, 16
}
