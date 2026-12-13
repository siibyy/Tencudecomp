// Tenchu Wrath of Heaven PS2 - FUN_002D2420 size 64
int FUN_002D2420(){
  // 0x002d2420: addiu $sp, $sp, -32
  // 0x002d2424: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002d2428: VU/COP2 0x7fb00000
  // 0x002d242c: sll $v1, $a0, 3
  // 0x002d2430: unknown op=0x00 raw=0x00641823
  // 0x002d2434: sll $s0, $v1, 3
  // 0x002d2438: lui $v1, 0x0187
  // 0x002d243c: addiu $v1, $v1, 9409
  // 0x002d2440: addu $v1, $v1, $s0
  // 0x002d2444: unknown op=0x28 raw=0xa0600000
  // 0x002d2448: lui $v1, 0x0187
  // 0x002d244c: addiu $v1, $v1, 9410
  // 0x002d2450: addu $v1, $v1, $s0
  // 0x002d2454: unknown op=0x28 raw=0xa0600000
  // 0x002d2458: lui $v1, 0x0187
  // 0x002d245c: addiu $v1, $v1, 9411
}
