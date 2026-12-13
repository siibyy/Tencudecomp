// Tenchu Wrath of Heaven PS2 - FUN_0036BC70 size 64
int FUN_0036BC70(){
  // 0x0036bc70: addiu $sp, $sp, -16
  // 0x0036bc74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0036bc78: lw $v1, 816($a0)
  // 0x0036bc7c: andi $v0, $v1, 0x1000
  // 0x0036bc80: beq $v0, $zero, -> 0x0036bcb0
  // 0x0036bc84: nop
  // 0x0036bc88: andi $a1, $v1, 0x0001
  // 0x0036bc8c: addiu $v1, $zero, 4
  // 0x0036bc90: addiu $v0, $zero, 5
  // 0x0036bc94: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x0036bc98: andi $a1, $v1, 0x00ff
  // 0x0036bc9c: jal 0x0023c280
  // 0x0036bca0: nop
  // 0x0036bca4: addiu $v0, $zero, 1
  // 0x0036bca8: beq $zero, $zero, -> 0x0036bd28
  // 0x0036bcac: nop
}
