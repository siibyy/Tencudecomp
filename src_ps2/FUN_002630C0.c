// Tenchu Wrath of Heaven PS2 - FUN_002630C0 size 64
int FUN_002630C0(){
  // 0x002630c0: addiu $sp, $sp, -384
  // 0x002630c4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002630c8: VU/COP2 0x7fb50050
  // 0x002630cc: VU/COP2 0x7fb40040
  // 0x002630d0: VU/COP2 0x7fb30030
  // 0x002630d4: VU/COP2 0x7fb20020
  // 0x002630d8: VU/COP2 0x7fb10010
  // 0x002630dc: VU/COP2 0x7fb00000
  // 0x002630e0: sll $v1, $a0, 4
  // 0x002630e4: addu $v1, $v1, $a0
  // 0x002630e8: sll $s0, $v1, 4
  // 0x002630ec: lui $a2, 0x0187
  // 0x002630f0: addiu $a2, $a2, -28260
  // 0x002630f4: addu $s3, $a2, $s0
  // 0x002630f8: lw $v1, 0($s3)
  // 0x002630fc: lui $a0, 0x0002
}
