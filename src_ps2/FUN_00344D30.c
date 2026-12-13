// Tenchu Wrath of Heaven PS2 - FUN_00344D30 size 64
int FUN_00344D30(){
  // 0x00344d30: addiu $sp, $sp, -80
  // 0x00344d34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00344d38: VU/COP2 0x7fb30030
  // 0x00344d3c: VU/COP2 0x7fb20020
  // 0x00344d40: VU/COP2 0x7fb10010
  // 0x00344d44: VU/COP2 0x7fb00000
  // 0x00344d48: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00344d4c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00344d50: addiu $s0, $zero, 1
  // 0x00344d54: lw $a0, -28464($gp)
  // 0x00344d58: jal 0x002b5e30
  // 0x00344d5c: nop
  // 0x00344d60: sw $v0, -28464($gp)
  // 0x00344d64: lw $a0, -28464($gp)
  // 0x00344d68: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00344d6c: daddu $a2, $zero, $zero // 64-bit PS2
}
