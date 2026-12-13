// Tenchu Wrath of Heaven PS2 - FUN_00100DC8 size 64
int FUN_00100DC8(){
  // 0x00100dc8: addiu $sp, $sp, -208
  // 0x00100dcc: sll $a1, $a1, 16
  // 0x00100dd0: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00100dd4: sll $t0, $t0, 16
  // 0x00100dd8: sd $fp, 176($sp) // PS2 64-bit Store Doubleword
  // 0x00100ddc: sll $s0, $t1, 16
  // 0x00100de0: sd $s7, 160($sp) // PS2 64-bit Store Doubleword
  // 0x00100de4: sll $t2, $t2, 16
  // 0x00100de8: sd $s6, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00100dec: unknown op=0x00 raw=0x00108403
  // 0x00100df0: sd $s5, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00100df4: unknown op=0x00 raw=0x0005b403
  // 0x00100df8: sd $s2, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00100dfc: unknown op=0x00 raw=0x0008ac03
  // 0x00100e00: sd $s1, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00100e04: daddu $s2, $a0, $zero // 64-bit PS2
}
