// Tenchu Wrath of Heaven PS2 - FUN_0023F3D0 size 64
int FUN_0023F3D0(){
  // 0x0023f3d0: addiu $sp, $sp, -4208
  // 0x0023f3d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0023f3d8: VU/COP2 0x7fb20020
  // 0x0023f3dc: VU/COP2 0x7fb10010
  // 0x0023f3e0: VU/COP2 0x7fb00000
  // 0x0023f3e4: lui $v0, 0x0003
  // 0x0023f3e8: ori $a0, $v0, 0xc800
  // 0x0023f3ec: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0023f3f0: jal 0x002e50a0
  // 0x0023f3f4: nop
  // 0x0023f3f8: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x0023f3fc: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0023f400: jal 0x0010d1e0
  // 0x0023f404: nop
  // 0x0023f408: lui $a0, 0x0047
  // 0x0023f40c: addiu $a0, $a0, 1632
}
