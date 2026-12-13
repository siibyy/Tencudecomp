// Tenchu Wrath of Heaven PS2 - FUN_001DFD60 size 64
int FUN_001DFD60(){
  // 0x001dfd60: addiu $sp, $sp, -64
  // 0x001dfd64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dfd68: VU/COP2 0x7fb20020
  // 0x001dfd6c: VU/COP2 0x7fb10010
  // 0x001dfd70: VU/COP2 0x7fb00000
  // 0x001dfd74: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dfd78: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001dfd7c: lui $a0, 0x001e
  // 0x001dfd80: addiu $a0, $a0, -480
  // 0x001dfd84: addiu $a1, $zero, 23000
  // 0x001dfd88: addiu $a2, $zero, 80
  // 0x001dfd8c: lui $a3, 0x0047
  // 0x001dfd90: addiu $a3, $a3, -1776
  // 0x001dfd94: jal 0x002e37c0
  // 0x001dfd98: nop
  // 0x001dfd9c: daddu $s0, $v0, $zero // 64-bit PS2
}
