// Tenchu Wrath of Heaven PS2 - FUN_001CC7F0 size 64
int FUN_001CC7F0(){
  // 0x001cc7f0: addiu $sp, $sp, -32
  // 0x001cc7f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001cc7f8: VU/COP2 0x7fb00000
  // 0x001cc7fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001cc800: unknown op=0x21 raw=0x87849004
  // 0x001cc804: addiu $v1, $zero, 7
  // 0x001cc808: bne $a0, $v1, -> 0x001cc8a8
  // 0x001cc80c: nop
  // 0x001cc810: unknown op=0x31 raw=0xc6000020
  // 0x001cc814: lui $v1, 0xc3fa
  // 0x001cc818: unknown op=0x11 raw=0x44831000
  // 0x001cc81c: nop
  // 0x001cc820: unknown op=0x11 raw=0x46020034
  // 0x001cc824: nop
  // 0x001cc828: unknown op=0x11 raw=0x4501001f
  // 0x001cc82c: nop
}
