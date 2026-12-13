// Tenchu Wrath of Heaven PS2 - FUN_002E8D10 size 64
int FUN_002E8D10(){
  // 0x002e8d10: addiu $sp, $sp, -96
  // 0x002e8d14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e8d18: VU/COP2 0x7fb10020
  // 0x002e8d1c: VU/COP2 0x7fb00010
  // 0x002e8d20: unknown op=0x39 raw=0xe7b40000
  // 0x002e8d24: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e8d28: addiu $a1, $zero, 1
  // 0x002e8d2c: lw $v1, 576($a0)
  // 0x002e8d30: unknown op=0x28 raw=0xa0650089
  // 0x002e8d34: lui $v1, 0x3f80
  // 0x002e8d38: unknown op=0x11 raw=0x4483a000
  // 0x002e8d3c: lw $v1, 580($a0)
  // 0x002e8d40: lw $a0, 212($v1)
  // 0x002e8d44: lui $v1, 0x000f
  // 0x002e8d48: unknown op=0x00 raw=0x00831824
  // 0x002e8d4c: lui $a0, 0x0008
}
