// Tenchu Wrath of Heaven PS2 - FUN_002639B0 size 64
int FUN_002639B0(){
  // 0x002639b0: addiu $sp, $sp, -112
  // 0x002639b4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002639b8: VU/COP2 0x7fb50050
  // 0x002639bc: VU/COP2 0x7fb40040
  // 0x002639c0: VU/COP2 0x7fb30030
  // 0x002639c4: VU/COP2 0x7fb20020
  // 0x002639c8: VU/COP2 0x7fb10010
  // 0x002639cc: VU/COP2 0x7fb00000
  // 0x002639d0: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002639d4: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002639d8: sll $v0, $a1, 4
  // 0x002639dc: addu $v0, $v0, $a1
  // 0x002639e0: sll $s1, $v0, 4
  // 0x002639e4: lui $v0, 0x0187
  // 0x002639e8: addiu $v0, $v0, -28260
  // 0x002639ec: addu $s2, $v0, $s1
}
