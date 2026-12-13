// Tenchu Wrath of Heaven PS2 - FUN_00305E70 size 64
int FUN_00305E70(){
  // 0x00305e70: addiu $sp, $sp, -16
  // 0x00305e74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00305e78: lw $v1, -28328($gp)
  // 0x00305e7c: addiu $v0, $zero, 200
  // 0x00305e80: beq $v1, $v0, -> 0x00305e88
  // 0x00305e84: nop
  // 0x00305e88: jal 0x0024bdf0
  // 0x00305e8c: nop
  // 0x00305e90: bne $v0, $zero, -> 0x00305ea4
  // 0x00305e94: nop
  // 0x00305e98: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00305e9c: beq $zero, $zero, -> 0x00305ed4
  // 0x00305ea0: nop
  // 0x00305ea4: lui $a0, 0x0045
  // 0x00305ea8: addiu $a0, $a0, -30864
  // 0x00305eac: addiu $a1, $zero, 6
}
