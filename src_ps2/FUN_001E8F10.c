// Tenchu Wrath of Heaven PS2 - FUN_001E8F10 size 64
int FUN_001E8F10(){
  // 0x001e8f10: addiu $sp, $sp, -80
  // 0x001e8f14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e8f18: VU/COP2 0x7fb20030
  // 0x001e8f1c: VU/COP2 0x7fb10020
  // 0x001e8f20: VU/COP2 0x7fb00010
  // 0x001e8f24: unknown op=0x39 raw=0xe7b40000
  // 0x001e8f28: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e8f2c: unknown op=0x11 raw=0x46006506
  // 0x001e8f30: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e8f34: unknown op=0x21 raw=0x87839004
  // 0x001e8f38: addiu $v0, $zero, 9
  // 0x001e8f3c: bne $v1, $v0, -> 0x001e8f58
  // 0x001e8f40: nop
  // 0x001e8f44: lui $at, 0x0164
  // 0x001e8f48: unknown op=0x25 raw=0x9423a440
  // 0x001e8f4c: addiu $v0, $zero, 1
}
