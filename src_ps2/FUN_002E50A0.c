// Tenchu Wrath of Heaven PS2 - FUN_002E50A0 size 64
int FUN_002E50A0(){
  // 0x002e50a0: addiu $sp, $sp, -128
  // 0x002e50a4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002e50a8: VU/COP2 0x7fb60060
  // 0x002e50ac: VU/COP2 0x7fb50050
  // 0x002e50b0: VU/COP2 0x7fb40040
  // 0x002e50b4: VU/COP2 0x7fb30030
  // 0x002e50b8: VU/COP2 0x7fb20020
  // 0x002e50bc: VU/COP2 0x7fb10010
  // 0x002e50c0: VU/COP2 0x7fb00000
  // 0x002e50c4: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x002e50c8: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x002e50cc: addiu $v0, $s6, 32
  // 0x002e50d0: beq $s5, $zero, -> 0x002e50dc
  // 0x002e50d4: nop
  // 0x002e50d8: addiu $v0, $v0, 128
  // 0x002e50dc: srl $s4, $v0, 7
}
