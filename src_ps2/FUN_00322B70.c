// Tenchu Wrath of Heaven PS2 - FUN_00322B70 size 64
int FUN_00322B70(){
  // 0x00322b70: lh $v1, 3094($a0)
  // 0x00322b74: sll $a1, $v1, 1
  // 0x00322b78: lw $v1, -27572($gp)
  // 0x00322b7c: addu $v1, $a1, $v1
  // 0x00322b80: lh $v1, 15552($v1)
  // 0x00322b84: beq $v1, $zero, -> 0x00322b94
  // 0x00322b88: nop
  // 0x00322b8c: addiu $v1, $zero, 40
  // 0x00322b90: sh $v1, 2972($a0)
  // 0x00322b94: jr $ra
  // 0x00322b98: nop
  // 0x00322b9c: nop
  // 0x00322ba0: addiu $sp, $sp, -64
  // 0x00322ba4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00322ba8: VU/COP2 0x7fb10010
  // 0x00322bac: VU/COP2 0x7fb00000
}
