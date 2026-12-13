// Tenchu Wrath of Heaven PS2 - FUN_002FD390 size 64
int FUN_002FD390(){
  // 0x002fd390: addiu $sp, $sp, -112
  // 0x002fd394: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002fd398: VU/COP2 0x7fb50050
  // 0x002fd39c: VU/COP2 0x7fb40040
  // 0x002fd3a0: VU/COP2 0x7fb30030
  // 0x002fd3a4: VU/COP2 0x7fb20020
  // 0x002fd3a8: VU/COP2 0x7fb10010
  // 0x002fd3ac: VU/COP2 0x7fb00000
  // 0x002fd3b0: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002fd3b4: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002fd3b8: lw $a0, 64($a0)
  // 0x002fd3bc: jal 0x0010cfa0
  // 0x002fd3c0: nop
  // 0x002fd3c4: lw $v0, 68($s5)
  // 0x002fd3c8: bne $v0, $zero, -> 0x002fd3f8
  // 0x002fd3cc: nop
}
