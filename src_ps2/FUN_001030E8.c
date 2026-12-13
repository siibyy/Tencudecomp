// Tenchu Wrath of Heaven PS2 - FUN_001030E8 size 64
int FUN_001030E8(){
  // 0x001030e8: lui $v0, 0x1000
  // 0x001030ec: ori $v0, $v0, 0x3020
  // 0x001030f0: lw $v0, 0($v0)
  // 0x001030f4: andi $v1, $v0, 0x0008
  // 0x001030f8: beq $v1, $zero, -> 0x00103108
  // 0x001030fc: andi $v1, $v0, 0x0fc0
  // 0x00103100: jr $ra
  // 0x00103104: addiu $v0, $zero, 1
  // 0x00103108: addiu $v0, $zero, 2
  // 0x0010310c: jr $ra
  // 0x00103110: movz $v0, $zero, $v1 // pindah kalau nol
  // 0x00103114: nop
  // 0x00103118: addiu $sp, $sp, -32
  // 0x0010311c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00103120: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00103124: jal 0x001030e8
}
