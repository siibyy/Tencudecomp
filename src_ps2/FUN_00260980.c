// Tenchu Wrath of Heaven PS2 - FUN_00260980 size 64
int FUN_00260980(){
  // 0x00260980: addiu $sp, $sp, -144
  // 0x00260984: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00260988: VU/COP2 0x7fb70070
  // 0x0026098c: VU/COP2 0x7fb60060
  // 0x00260990: VU/COP2 0x7fb50050
  // 0x00260994: VU/COP2 0x7fb40040
  // 0x00260998: VU/COP2 0x7fb30030
  // 0x0026099c: VU/COP2 0x7fb20020
  // 0x002609a0: VU/COP2 0x7fb10010
  // 0x002609a4: VU/COP2 0x7fb00000
  // 0x002609a8: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x002609ac: bne $a1, $zero, -> 0x002609b8
  // 0x002609b0: nop
  // 0x002609b4: daddu $a1, $s6, $zero // 64-bit PS2
  // 0x002609b8: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002609bc: bne $s6, $zero, -> 0x002609d0
}
