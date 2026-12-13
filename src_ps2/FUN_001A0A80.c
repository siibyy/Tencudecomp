// Tenchu Wrath of Heaven PS2 - FUN_001A0A80 size 64
int FUN_001A0A80(){
  // 0x001a0a80: addiu $sp, $sp, -304
  // 0x001a0a84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a0a88: VU/COP2 0x7fb10010
  // 0x001a0a8c: VU/COP2 0x7fb00000
  // 0x001a0a90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a0a94: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a0a98: unknown op=0x31 raw=0xc4a10000
  // 0x001a0a9c: unknown op=0x31 raw=0xc4a00018
  // 0x001a0aa0: unknown op=0x11 raw=0x46000801
  // 0x001a0aa4: unknown op=0x11 raw=0x44030000
  // 0x001a0aa8: nop
  // 0x001a0aac: unknown op=0x12 raw=0x48a34000
  // 0x001a0ab0: unknown op=0x12 raw=0x4b08417d
  // 0x001a0ab4: unknown op=0x12 raw=0x48234000
  // 0x001a0ab8: addiu $v1, $v1, 32767
  // 0x001a0abc: addiu $v1, $v1, 1
}
