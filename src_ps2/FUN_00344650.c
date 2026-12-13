// Tenchu Wrath of Heaven PS2 - FUN_00344650 size 64
int FUN_00344650(){
  // 0x00344650: addiu $sp, $sp, -80
  // 0x00344654: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00344658: VU/COP2 0x7fb30030
  // 0x0034465c: VU/COP2 0x7fb20020
  // 0x00344660: VU/COP2 0x7fb10010
  // 0x00344664: VU/COP2 0x7fb00000
  // 0x00344668: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034466c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00344670: addiu $s0, $zero, 1
  // 0x00344674: lw $a0, -28464($gp)
  // 0x00344678: jal 0x002b5e30
  // 0x0034467c: nop
  // 0x00344680: sw $v0, -28464($gp)
  // 0x00344684: lw $a0, -28464($gp)
  // 0x00344688: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0034468c: daddu $a2, $zero, $zero // 64-bit PS2
}
