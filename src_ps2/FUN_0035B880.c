// Tenchu Wrath of Heaven PS2 - FUN_0035B880 size 64
int FUN_0035B880(){
  // 0x0035b880: addiu $sp, $sp, -32
  // 0x0035b884: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035b888: VU/COP2 0x7fb00000
  // 0x0035b88c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035b890: lw $v1, -28456($gp)
  // 0x0035b894: andi $v1, $v1, 0x0001
  // 0x0035b898: bne $v1, $zero, -> 0x0035b8ac
  // 0x0035b89c: nop
  // 0x0035b8a0: unknown op=0x24 raw=0x92030061
  // 0x0035b8a4: bne $v1, $zero, -> 0x0035b8c0
  // 0x0035b8a8: nop
  // 0x0035b8ac: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0035b8b0: jal 0x002e3880
  // 0x0035b8b4: nop
  // 0x0035b8b8: beq $zero, $zero, -> 0x0035b9f8
  // 0x0035b8bc: nop
}
