// Tenchu Wrath of Heaven PS2 - FUN_002AE3B0 size 64
int FUN_002AE3B0(){
  // 0x002ae3b0: addiu $sp, $sp, -48
  // 0x002ae3b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ae3b8: VU/COP2 0x7fb10010
  // 0x002ae3bc: VU/COP2 0x7fb00000
  // 0x002ae3c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ae3c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002ae3c8: lui $a0, 0x002b
  // 0x002ae3cc: addiu $a0, $a0, -10496
  // 0x002ae3d0: addiu $a1, $zero, 100
  // 0x002ae3d4: addiu $a2, $zero, 2016
  // 0x002ae3d8: lui $a3, 0x0047
  // 0x002ae3dc: addiu $a3, $a3, 6864
  // 0x002ae3e0: jal 0x002e37c0
  // 0x002ae3e4: nop
  // 0x002ae3e8: unknown op=0x29 raw=0xa44002f4
  // 0x002ae3ec: unknown op=0x29 raw=0xa44002f2
}
