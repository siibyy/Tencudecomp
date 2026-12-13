// Tenchu Wrath of Heaven PS2 - FUN_00126088 size 64
int FUN_00126088(){
  // 0x00126088: addiu $sp, $sp, -48
  // 0x0012608c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00126090: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00126094: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00126098: ori $s1, $zero, 0x81e0
  // 0x0012609c: unknown op=0x00 raw=0x00118bfc
  // 0x001260a0: unknown op=0x00 raw=0x0010203f
  // 0x001260a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001260a8: jal 0x00127d40
  // 0x001260ac: nop
  // 0x001260b0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001260b4: jal 0x001277c8
  // 0x001260b8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x001260bc: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001260c0: jal 0x001277c8
  // 0x001260c4: daddu $a0, $v0, $zero // 64-bit PS2
}
