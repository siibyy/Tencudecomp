// Tenchu Wrath of Heaven PS2 - FUN_002FD6F0 size 64
int FUN_002FD6F0(){
  // 0x002fd6f0: addiu $sp, $sp, -128
  // 0x002fd6f4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002fd6f8: VU/COP2 0x7fb60060
  // 0x002fd6fc: VU/COP2 0x7fb50050
  // 0x002fd700: VU/COP2 0x7fb40040
  // 0x002fd704: VU/COP2 0x7fb30030
  // 0x002fd708: VU/COP2 0x7fb20020
  // 0x002fd70c: VU/COP2 0x7fb10010
  // 0x002fd710: VU/COP2 0x7fb00000
  // 0x002fd714: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fd718: lw $a0, 64($a0)
  // 0x002fd71c: jal 0x0010cfa0
  // 0x002fd720: nop
  // 0x002fd724: lw $a0, 56($s0)
  // 0x002fd728: andi $s1, $a0, 0x007f
  // 0x002fd72c: srl $v0, $a0, 16
}
