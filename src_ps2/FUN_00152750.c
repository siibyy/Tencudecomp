// Tenchu Wrath of Heaven PS2 - FUN_00152750 size 64
int FUN_00152750(){
  // 0x00152750: unknown op=0x36 raw=0xd8c80000
  // 0x00152754: unknown op=0x11 raw=0x44036000
  // 0x00152758: nop
  // 0x0015275c: unknown op=0x12 raw=0x48a34800
  // 0x00152760: unknown op=0x12 raw=0x4bc94218
  // 0x00152764: unknown op=0x3e raw=0xf8c80000
  // 0x00152768: lq $t0, 16($a1) // PS2 128-bit
  // 0x0015276c: VU/COP2 0x7ca80000
  // 0x00152770: lq $t0, 32($a1) // PS2 128-bit
  // 0x00152774: VU/COP2 0x7ca80010
  // 0x00152778: lq $t0, 0($a2) // PS2 128-bit
  // 0x0015277c: VU/COP2 0x7ca80020
  // 0x00152780: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00152784: beq $zero, $zero, -> 0x001527dc
  // 0x00152788: nop
  // 0x0015278c: sll $a3, $t0, 2
}
