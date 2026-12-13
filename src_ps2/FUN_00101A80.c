// Tenchu Wrath of Heaven PS2 - FUN_00101A80 size 64
int FUN_00101A80(){
  // 0x00101a80: addiu $sp, $sp, -208
  // 0x00101a84: sll $a1, $a1, 16
  // 0x00101a88: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00101a8c: sll $t0, $t0, 16
  // 0x00101a90: sd $fp, 176($sp) // PS2 64-bit Store Doubleword
  // 0x00101a94: sll $s0, $t1, 16
  // 0x00101a98: sd $s7, 160($sp) // PS2 64-bit Store Doubleword
  // 0x00101a9c: sll $t2, $t2, 16
  // 0x00101aa0: sd $s6, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00101aa4: unknown op=0x00 raw=0x00108403
  // 0x00101aa8: sd $s5, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00101aac: unknown op=0x00 raw=0x0008b403
  // 0x00101ab0: sd $s2, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00101ab4: unknown op=0x00 raw=0x0005ac03
  // 0x00101ab8: sd $s1, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00101abc: daddu $s2, $a0, $zero // 64-bit PS2
}
