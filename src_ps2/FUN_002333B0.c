// Tenchu Wrath of Heaven PS2 - FUN_002333B0 size 64
int FUN_002333B0(){
  // 0x002333b0: addiu $sp, $sp, -240
  // 0x002333b4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002333b8: VU/COP2 0x7fb60060
  // 0x002333bc: VU/COP2 0x7fb50050
  // 0x002333c0: VU/COP2 0x7fb40040
  // 0x002333c4: VU/COP2 0x7fb30030
  // 0x002333c8: VU/COP2 0x7fb20020
  // 0x002333cc: VU/COP2 0x7fb10010
  // 0x002333d0: VU/COP2 0x7fb00000
  // 0x002333d4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002333d8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002333dc: lw $a0, -28756($gp)
  // 0x002333e0: lui $v1, 0x0400
  // 0x002333e4: unknown op=0x00 raw=0x00831824
  // 0x002333e8: beq $v1, $zero, -> 0x00233404
  // 0x002333ec: nop
}
