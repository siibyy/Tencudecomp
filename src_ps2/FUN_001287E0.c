// Tenchu Wrath of Heaven PS2 - FUN_001287E0 size 64
int FUN_001287E0(){
  // 0x001287e0: lw $a2, 0($a0)
  // 0x001287e4: sltiu $v0, $a2, 2
  // 0x001287e8: bne $v0, $zero, -> 0x00128800
  // 0x001287ec: nop
  // 0x001287f0: lw $v1, 0($a1)
  // 0x001287f4: sltiu $v0, $v1, 2
  // 0x001287f8: beq $v0, $zero, -> 0x00128808
  // 0x001287fc: xori $v0, $a2, 4 // flip bit
  // 0x00128800: jr $ra
  // 0x00128804: addiu $v0, $zero, 1
  // 0x00128808: bne $v0, $zero, -> 0x00128838
  // 0x0012880c: xori $v0, $v1, 4 // flip bit
  // 0x00128810: bnel $v0, $zero, -> 0x00128828
  // 0x00128814: lw $a0, 4($a0)
  // 0x00128818: lw $v1, 4($a1)
  // 0x0012881c: lw $v0, 4($a0)
}
