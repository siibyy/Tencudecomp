// Tenchu Wrath of Heaven PS2 - FUN_002B96A0 size 64
int FUN_002B96A0(){
  // 0x002b96a0: addiu $sp, $sp, -112
  // 0x002b96a4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002b96a8: VU/COP2 0x7fb50050
  // 0x002b96ac: VU/COP2 0x7fb40040
  // 0x002b96b0: VU/COP2 0x7fb30030
  // 0x002b96b4: VU/COP2 0x7fb20020
  // 0x002b96b8: VU/COP2 0x7fb10010
  // 0x002b96bc: VU/COP2 0x7fb00000
  // 0x002b96c0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b96c4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002b96c8: lw $s1, -28616($gp)
  // 0x002b96cc: addiu $a0, $zero, 8
  // 0x002b96d0: addiu $a1, $zero, 14
  // 0x002b96d4: jal 0x00240090
  // 0x002b96d8: nop
  // 0x002b96dc: unknown op=0x00 raw=0x001210c3
}
