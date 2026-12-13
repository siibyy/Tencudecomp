// Tenchu Wrath of Heaven PS2 - FUN_001860D0 size 64
int FUN_001860D0(){
  // 0x001860d0: addiu $sp, $sp, -64
  // 0x001860d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001860d8: VU/COP2 0x7fb20020
  // 0x001860dc: VU/COP2 0x7fb10010
  // 0x001860e0: VU/COP2 0x7fb00000
  // 0x001860e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001860e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001860ec: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001860f0: lui $a0, 0x0018
  // 0x001860f4: addiu $a0, $a0, 24944
  // 0x001860f8: addiu $a1, $zero, 20000
  // 0x001860fc: addiu $a2, $zero, 80
  // 0x00186100: lui $a3, 0x0047
  // 0x00186104: addiu $a3, $a3, -3552
  // 0x00186108: jal 0x002e37c0
  // 0x0018610c: nop
}
