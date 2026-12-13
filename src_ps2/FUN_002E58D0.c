// Tenchu Wrath of Heaven PS2 - FUN_002E58D0 size 64
int FUN_002E58D0(){
  // 0x002e58d0: addiu $sp, $sp, -128
  // 0x002e58d4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002e58d8: VU/COP2 0x7fb60060
  // 0x002e58dc: VU/COP2 0x7fb50050
  // 0x002e58e0: VU/COP2 0x7fb40040
  // 0x002e58e4: VU/COP2 0x7fb30030
  // 0x002e58e8: VU/COP2 0x7fb20020
  // 0x002e58ec: VU/COP2 0x7fb10010
  // 0x002e58f0: VU/COP2 0x7fb00000
  // 0x002e58f4: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x002e58f8: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x002e58fc: addiu $s2, $s6, 272
  // 0x002e5900: lw $v1, 4($a1)
  // 0x002e5904: andi $s1, $v1, 0x007f
  // 0x002e5908: addiu $s5, $s5, 8
  // 0x002e590c: unknown op=0x0a raw=0x2a210011
}
