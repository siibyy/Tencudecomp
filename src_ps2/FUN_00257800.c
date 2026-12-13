// Tenchu Wrath of Heaven PS2 - FUN_00257800 size 64
int FUN_00257800(){
  // 0x00257800: addiu $sp, $sp, -16
  // 0x00257804: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00257808: lw $v1, -28328($gp)
  // 0x0025780c: addiu $v0, $zero, 200
  // 0x00257810: beq $v1, $v0, -> 0x00257820
  // 0x00257814: nop
  // 0x00257818: beq $zero, $zero, -> 0x00257904
  // 0x0025781c: nop
  // 0x00257820: lui $v0, 0x0024
  // 0x00257824: addiu $v0, $v0, 28976
  // 0x00257828: lui $at, 0x0183
  // 0x0025782c: sw $v0, 1812($at)
  // 0x00257830: lui $at, 0x0183
  // 0x00257834: sw $zero, 1820($at)
  // 0x00257838: lui $at, 0x0183
  // 0x0025783c: sw $zero, 1816($at)
}
