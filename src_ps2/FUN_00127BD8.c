// Tenchu Wrath of Heaven PS2 - FUN_00127BD8 size 64
int FUN_00127BD8(){
  // 0x00127bd8: lw $a2, 0($a0)
  // 0x00127bdc: sltiu $v0, $a2, 2
  // 0x00127be0: bne $v0, $zero, -> 0x00127bf8
  // 0x00127be4: nop
  // 0x00127be8: lw $v1, 0($a1)
  // 0x00127bec: sltiu $v0, $v1, 2
  // 0x00127bf0: beq $v0, $zero, -> 0x00127c00
  // 0x00127bf4: xori $v0, $a2, 4 // flip bit
  // 0x00127bf8: jr $ra
  // 0x00127bfc: addiu $v0, $zero, 1
  // 0x00127c00: bne $v0, $zero, -> 0x00127c30
  // 0x00127c04: xori $v0, $v1, 4 // flip bit
  // 0x00127c08: bnel $v0, $zero, -> 0x00127c20
  // 0x00127c0c: lw $a0, 4($a0)
  // 0x00127c10: lw $v1, 4($a1)
  // 0x00127c14: lw $v0, 4($a0)
}
