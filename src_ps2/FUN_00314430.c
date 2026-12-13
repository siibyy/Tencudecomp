// Tenchu Wrath of Heaven PS2 - FUN_00314430 size 64
int FUN_00314430(){
  // 0x00314430: addiu $sp, $sp, -64
  // 0x00314434: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00314438: VU/COP2 0x7fb00010
  // 0x0031443c: unknown op=0x39 raw=0xe7b60008
  // 0x00314440: unknown op=0x39 raw=0xe7b50004
  // 0x00314444: unknown op=0x39 raw=0xe7b40000
  // 0x00314448: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0031444c: unknown op=0x31 raw=0xc48100c0
  // 0x00314450: lui $v0, 0x3f8e
  // 0x00314454: ori $v0, $v0, 0xfa35
  // 0x00314458: unknown op=0x11 raw=0x44820000
  // 0x0031445c: nop
  // 0x00314460: unknown op=0x11 raw=0x46010300
  // 0x00314464: jal 0x00151c50
  // 0x00314468: nop
  // 0x0031446c: unknown op=0x39 raw=0xe60000c0
}
