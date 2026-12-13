// Tenchu Wrath of Heaven PS2 - FUN_001C12D0 size 64
int FUN_001C12D0(){
  // 0x001c12d0: addiu $sp, $sp, -96
  // 0x001c12d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c12d8: VU/COP2 0x7fb30030
  // 0x001c12dc: VU/COP2 0x7fb20020
  // 0x001c12e0: VU/COP2 0x7fb10010
  // 0x001c12e4: VU/COP2 0x7fb00000
  // 0x001c12e8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001c12ec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001c12f0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001c12f4: lui $a0, 0x001c
  // 0x001c12f8: addiu $a0, $a0, 5072
  // 0x001c12fc: addiu $a1, $zero, 23000
  // 0x001c1300: addiu $a2, $zero, 80
  // 0x001c1304: lui $a3, 0x0047
  // 0x001c1308: addiu $a3, $a3, -2328
  // 0x001c130c: jal 0x002e37c0
}
