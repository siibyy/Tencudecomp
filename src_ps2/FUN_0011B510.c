// Tenchu Wrath of Heaven PS2 - FUN_0011B510 size 64
int FUN_0011B510(){
  // 0x0011b510: addiu $sp, $sp, -32
  // 0x0011b514: unknown op=0x11 raw=0x44086800
  // 0x0011b518: unknown op=0x11 raw=0x46006006
  // 0x0011b51c: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011b520: daddu $a3, $t0, $zero // 64-bit PS2
  // 0x0011b524: lui $v0, 0x7fff
  // 0x0011b528: ori $v0, $v0, 0xffff
  // 0x0011b52c: unknown op=0x00 raw=0x00e22824
  // 0x0011b530: unknown op=0x11 raw=0x44030000
  // 0x0011b534: daddu $a2, $v1, $zero // 64-bit PS2
  // 0x0011b538: unknown op=0x00 raw=0x00c22024
  // 0x0011b53c: lui $v1, 0x7f80
  // 0x0011b540: unknown op=0x00 raw=0x0065102a
  // 0x0011b544: bne $v0, $zero, -> 0x0011b558
  // 0x0011b548: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011b54c: unknown op=0x00 raw=0x0064102a
}
