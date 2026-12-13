// Tenchu Wrath of Heaven PS2 - FUN_001E5AD0 size 64
int FUN_001E5AD0(){
  // 0x001e5ad0: addiu $sp, $sp, -80
  // 0x001e5ad4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e5ad8: VU/COP2 0x7fb30030
  // 0x001e5adc: VU/COP2 0x7fb20020
  // 0x001e5ae0: VU/COP2 0x7fb10010
  // 0x001e5ae4: VU/COP2 0x7fb00000
  // 0x001e5ae8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e5aec: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001e5af0: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001e5af4: lui $a0, 0x001e
  // 0x001e5af8: addiu $a0, $a0, 23472
  // 0x001e5afc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001e5b00: addiu $a2, $zero, 96
  // 0x001e5b04: lui $a3, 0x0047
  // 0x001e5b08: addiu $a3, $a3, -1704
  // 0x001e5b0c: jal 0x002e37c0
}
