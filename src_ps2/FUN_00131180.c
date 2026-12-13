// Tenchu Wrath of Heaven PS2 - FUN_00131180 size 64
int FUN_00131180(){
  // 0x00131180: addiu $sp, $sp, -32
  // 0x00131184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00131188: VU/COP2 0x7fb00000
  // 0x0013118c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00131190: unknown op=0x31 raw=0xc48104ec
  // 0x00131194: lui $v0, 0x4396
  // 0x00131198: unknown op=0x11 raw=0x44820000
  // 0x0013119c: nop
  // 0x001311a0: unknown op=0x11 raw=0x46000836
  // 0x001311a4: nop
  // 0x001311a8: unknown op=0x11 raw=0x45000005
  // 0x001311ac: nop
  // 0x001311b0: addiu $v0, $zero, 41
  // 0x001311b4: unknown op=0x29 raw=0xa60204f8
  // 0x001311b8: beq $zero, $zero, -> 0x001311d0
  // 0x001311bc: nop
}
