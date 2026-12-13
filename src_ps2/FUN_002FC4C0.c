// Tenchu Wrath of Heaven PS2 - FUN_002FC4C0 size 64
int FUN_002FC4C0(){
  // 0x002fc4c0: sw $zero, -27600($gp)
  // 0x002fc4c4: sw $zero, -27660($gp)
  // 0x002fc4c8: jr $ra
  // 0x002fc4cc: nop
  // 0x002fc4d0: addiu $sp, $sp, -112
  // 0x002fc4d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002fc4d8: VU/COP2 0x7fb40040
  // 0x002fc4dc: VU/COP2 0x7fb30030
  // 0x002fc4e0: VU/COP2 0x7fb20020
  // 0x002fc4e4: VU/COP2 0x7fb10010
  // 0x002fc4e8: VU/COP2 0x7fb00000
  // 0x002fc4ec: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002fc4f0: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002fc4f4: lw $s2, 8($a1)
  // 0x002fc4f8: lui $at, 0x0005
  // 0x002fc4fc: addu $at, $a2, $at
}
