// Tenchu Wrath of Heaven PS2 - FUN_00338B50 size 64
int FUN_00338B50(){
  // 0x00338b50: addiu $sp, $sp, -80
  // 0x00338b54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00338b58: VU/COP2 0x7fb30030
  // 0x00338b5c: VU/COP2 0x7fb20020
  // 0x00338b60: VU/COP2 0x7fb10010
  // 0x00338b64: VU/COP2 0x7fb00000
  // 0x00338b68: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00338b6c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00338b70: addiu $s0, $zero, 1
  // 0x00338b74: unknown op=0x21 raw=0x84a30030
  // 0x00338b78: beq $v1, $zero, -> 0x00338c98
  // 0x00338b7c: nop
  // 0x00338b80: lw $a0, -28464($gp)
  // 0x00338b84: jal 0x002b5e30
  // 0x00338b88: nop
  // 0x00338b8c: sw $v0, -28464($gp)
}
