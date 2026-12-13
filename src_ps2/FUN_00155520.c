// Tenchu Wrath of Heaven PS2 - FUN_00155520 size 64
int FUN_00155520(){
  // 0x00155520: addiu $sp, $sp, -48
  // 0x00155524: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00155528: lui $v0, 0x0039
  // 0x0015552c: addiu $v0, $v0, -3104
  // 0x00155530: addiu $v1, $sp, 16
  // 0x00155534: lq $v0, 0($v0) // PS2 128-bit
  // 0x00155538: VU/COP2 0x7c620000
  // 0x0015553c: addiu $v1, $sp, 32
  // 0x00155540: addiu $v0, $a0, 64
  // 0x00155544: unknown op=0x36 raw=0xd8480000
  // 0x00155548: unknown op=0x36 raw=0xd8890000
  // 0x0015554c: unknown op=0x12 raw=0x4be9426c
  // 0x00155550: unknown op=0x3e raw=0xf8690000
  // 0x00155554: lui $v0, 0x3f80
  // 0x00155558: sw $v0, 44($sp)
  // 0x0015555c: unknown op=0x31 raw=0xc4810004
}
