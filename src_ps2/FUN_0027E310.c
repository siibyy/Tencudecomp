// Tenchu Wrath of Heaven PS2 - FUN_0027E310 size 64
int FUN_0027E310(){
  // 0x0027e310: VU/COP2 0x7c800270
  // 0x0027e314: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027e318: jr $ra
  // 0x0027e31c: nop
  // 0x0027e320: addiu $sp, $sp, -304
  // 0x0027e324: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027e328: VU/COP2 0x7fb00000
  // 0x0027e32c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027e330: lui $a3, 0x0002
  // 0x0027e334: addiu $a1, $sp, 272
  // 0x0027e338: VU/COP2 0x7ca00000
  // 0x0027e33c: unknown op=0x31 raw=0xc4800250
  // 0x0027e340: unknown op=0x39 raw=0xe4800020
  // 0x0027e344: unknown op=0x31 raw=0xc4800258
  // 0x0027e348: unknown op=0x39 raw=0xe4800028
  // 0x0027e34c: unknown op=0x31 raw=0xc4810544
}
