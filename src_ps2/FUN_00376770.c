// Tenchu Wrath of Heaven PS2 - FUN_00376770 size 64
int FUN_00376770(){
  // 0x00376770: addiu $sp, $sp, -80
  // 0x00376774: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00376778: VU/COP2 0x7fb30030
  // 0x0037677c: VU/COP2 0x7fb20020
  // 0x00376780: VU/COP2 0x7fb10010
  // 0x00376784: VU/COP2 0x7fb00000
  // 0x00376788: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0037678c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00376790: addiu $s0, $zero, 1
  // 0x00376794: lw $a0, -28464($gp)
  // 0x00376798: jal 0x002b5e30
  // 0x0037679c: nop
  // 0x003767a0: sw $v0, -28464($gp)
  // 0x003767a4: lw $a0, -28464($gp)
  // 0x003767a8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003767ac: daddu $a2, $zero, $zero // 64-bit PS2
}
