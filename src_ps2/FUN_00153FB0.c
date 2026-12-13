// Tenchu Wrath of Heaven PS2 - FUN_00153FB0 size 64
int FUN_00153FB0(){
  // 0x00153fb0: unknown op=0x36 raw=0xd8c80000
  // 0x00153fb4: unknown op=0x11 raw=0x44036000
  // 0x00153fb8: nop
  // 0x00153fbc: unknown op=0x12 raw=0x48a34800
  // 0x00153fc0: unknown op=0x12 raw=0x4bc94218
  // 0x00153fc4: unknown op=0x3e raw=0xf8c80000
  // 0x00153fc8: lq $t0, 16($a1) // PS2 128-bit
  // 0x00153fcc: VU/COP2 0x7ca80000
  // 0x00153fd0: lq $t0, 32($a1) // PS2 128-bit
  // 0x00153fd4: VU/COP2 0x7ca80010
  // 0x00153fd8: lq $t0, 0($a2) // PS2 128-bit
  // 0x00153fdc: VU/COP2 0x7ca80020
  // 0x00153fe0: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00153fe4: beq $zero, $zero, -> 0x0015403c
  // 0x00153fe8: nop
  // 0x00153fec: sll $a3, $t0, 2
}
