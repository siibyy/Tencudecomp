// Tenchu Wrath of Heaven PS2 - FUN_0022D0A0 size 64
int FUN_0022D0A0(){
  // 0x0022d0a0: addiu $sp, $sp, -128
  // 0x0022d0a4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0022d0a8: VU/COP2 0x7fb60060
  // 0x0022d0ac: VU/COP2 0x7fb50050
  // 0x0022d0b0: VU/COP2 0x7fb40040
  // 0x0022d0b4: VU/COP2 0x7fb30030
  // 0x0022d0b8: VU/COP2 0x7fb20020
  // 0x0022d0bc: VU/COP2 0x7fb10010
  // 0x0022d0c0: VU/COP2 0x7fb00000
  // 0x0022d0c4: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0022d0c8: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0022d0cc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0022d0d0: lw $s3, -28616($gp)
  // 0x0022d0d4: lw $v1, 1804($s3)
  // 0x0022d0d8: addiu $v0, $v1, 2
  // 0x0022d0dc: sw $v0, 1804($s3)
}
