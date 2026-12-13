// Tenchu Wrath of Heaven PS2 - FUN_0011DC58 size 64
int FUN_0011DC58(){
  // 0x0011dc58: addiu $sp, $sp, -48
  // 0x0011dc5c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc60: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc64: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0011dc68: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc6c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0011dc70: unknown op=0x00 raw=0x0002303f
  // 0x0011dc74: unknown op=0x00 raw=0x0002283c
  // 0x0011dc78: unknown op=0x00 raw=0x0005283f
  // 0x0011dc7c: lui $s1, 0x7ff0
  // 0x0011dc80: unknown op=0x00 raw=0x00d11024
  // 0x0011dc84: unknown op=0x00 raw=0x00021d03
  // 0x0011dc88: bne $v1, $zero, -> 0x0011dcec
  // 0x0011dc8c: addiu $v0, $zero, 2047
  // 0x0011dc90: lui $v0, 0x7fff
  // 0x0011dc94: ori $v0, $v0, 0xffff
}
