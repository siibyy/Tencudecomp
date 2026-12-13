// Tenchu Wrath of Heaven PS2 - FUN_001787F0 size 64
int FUN_001787F0(){
  // 0x001787f0: addiu $sp, $sp, -96
  // 0x001787f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001787f8: VU/COP2 0x7fb10020
  // 0x001787fc: VU/COP2 0x7fb00010
  // 0x00178800: swc1 $f20, 0($sp) // FPU float
  // 0x00178804: lui $v1, 0x0039
  // 0x00178808: addiu $v1, $v1, 11312
  // 0x0017880c: addiu $a0, $sp, 64
  // 0x00178810: lq $v1, 0($v1) // PS2 128-bit
  // 0x00178814: VU/COP2 0x7c830000
  // 0x00178818: lui $v1, 0xc3c8
  // 0x0017881c: lui $at, 0x0059
  // 0x00178820: sw $v1, -6208($at)
  // 0x00178824: lui $at, 0x0059
  // 0x00178828: sw $v1, -6204($at)
  // 0x0017882c: lui $at, 0x0059
}
