// Tenchu Wrath of Heaven PS2 - FUN_00128100 size 64
int FUN_00128100(){
  // 0x00128100: lw $v0, 0($a0)
  // 0x00128104: lui $v1, 0x007f
  // 0x00128108: ori $v1, $v1, 0xffff
  // 0x0012810c: srl $a0, $v0, 31
  // 0x00128110: srl $a2, $v0, 23
  // 0x00128114: unknown op=0x00 raw=0x00431824
  // 0x00128118: andi $a2, $a2, 0x00ff
  // 0x0012811c: bne $a2, $zero, -> 0x00128130
  // 0x00128120: sw $a0, 4($a1)
  // 0x00128124: addiu $v0, $zero, 2
  // 0x00128128: jr $ra
  // 0x0012812c: sw $v0, 0($a1)
  // 0x00128130: addiu $v0, $zero, 255
  // 0x00128134: bne $a2, $v0, -> 0x00128170
  // 0x00128138: lui $v0, 0x4000
  // 0x0012813c: bne $v1, $zero, -> 0x00128150
}
