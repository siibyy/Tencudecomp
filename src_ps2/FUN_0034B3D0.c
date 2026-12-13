// Tenchu Wrath of Heaven PS2 - FUN_0034B3D0 size 64
int FUN_0034B3D0(){
  // 0x0034b3d0: addiu $sp, $sp, -48
  // 0x0034b3d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034b3d8: VU/COP2 0x7fb10010
  // 0x0034b3dc: VU/COP2 0x7fb00000
  // 0x0034b3e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0034b3e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0034b3e8: lui $a0, 0x0035
  // 0x0034b3ec: addiu $a0, $a0, -19344
  // 0x0034b3f0: addiu $a1, $zero, 23000
  // 0x0034b3f4: addiu $a2, $zero, 416
  // 0x0034b3f8: lui $a3, 0x0047
  // 0x0034b3fc: addiu $a3, $a3, 28768
  // 0x0034b400: jal 0x002e37c0
  // 0x0034b404: nop
  // 0x0034b408: beq $v0, $zero, -> 0x0034b458
  // 0x0034b40c: nop
}
