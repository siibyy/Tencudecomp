// Tenchu Wrath of Heaven PS2 - FUN_002E68B0 size 64
int FUN_002E68B0(){
  // 0x002e68b0: addiu $sp, $sp, -32
  // 0x002e68b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e68b8: VU/COP2 0x7fb00000
  // 0x002e68bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e68c0: lui $v0, 0x1300
  // 0x002e68c4: sw $v0, 0($a0)
  // 0x002e68c8: lui $v0, 0x0300
  // 0x002e68cc: ori $v0, $v0, 0x00a0
  // 0x002e68d0: sw $v0, 4($a0)
  // 0x002e68d4: lui $v0, 0x0200
  // 0x002e68d8: ori $v0, $v0, 0x01a0
  // 0x002e68dc: sw $v0, 8($a0)
  // 0x002e68e0: lui $v0, 0x0100
  // 0x002e68e4: ori $v0, $v0, 0x0404
  // 0x002e68e8: sw $v0, 12($a0)
  // 0x002e68ec: lui $v0, 0x2000
}
