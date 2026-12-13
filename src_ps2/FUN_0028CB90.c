// Tenchu Wrath of Heaven PS2 - FUN_0028CB90 size 64
int FUN_0028CB90(){
  // 0x0028cb90: addiu $sp, $sp, -32
  // 0x0028cb94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028cb98: VU/COP2 0x7fb00000
  // 0x0028cb9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028cba0: lw $v1, 160($a0)
  // 0x0028cba4: andi $v1, $v1, 0x0080
  // 0x0028cba8: bne $v1, $zero, -> 0x0028cbc4
  // 0x0028cbac: nop
  // 0x0028cbb0: jal 0x00234570
  // 0x0028cbb4: nop
  // 0x0028cbb8: lw $v1, 160($s0)
  // 0x0028cbbc: ori $v1, $v1, 0x0080
  // 0x0028cbc0: sw $v1, 160($s0)
  // 0x0028cbc4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0028cbc8: lq $s0, 0($sp) // PS2 128-bit
  // 0x0028cbcc: addiu $sp, $sp, 32
}
