// Tenchu Wrath of Heaven PS2 - FUN_0028CBE0 size 64
int FUN_0028CBE0(){
  // 0x0028cbe0: addiu $sp, $sp, -32
  // 0x0028cbe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028cbe8: VU/COP2 0x7fb00000
  // 0x0028cbec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028cbf0: lw $v1, 160($a0)
  // 0x0028cbf4: andi $v1, $v1, 0x0080
  // 0x0028cbf8: beq $v1, $zero, -> 0x0028cc14
  // 0x0028cbfc: nop
  // 0x0028cc00: jal 0x002345f0
  // 0x0028cc04: nop
  // 0x0028cc08: lw $v1, 160($s0)
  // 0x0028cc0c: andi $v1, $v1, 0x0080
  // 0x0028cc10: sw $v1, 160($s0)
  // 0x0028cc14: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0028cc18: lq $s0, 0($sp) // PS2 128-bit
  // 0x0028cc1c: addiu $sp, $sp, 32
}
