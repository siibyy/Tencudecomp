// Tenchu Wrath of Heaven PS2 - FUN_002530F0 size 64
int FUN_002530F0(){
  // 0x002530f0: addiu $sp, $sp, -16
  // 0x002530f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002530f8: lw $v1, -28328($gp)
  // 0x002530fc: addiu $v0, $zero, 200
  // 0x00253100: beq $v1, $v0, -> 0x00253110
  // 0x00253104: nop
  // 0x00253108: beq $zero, $zero, -> 0x00253188
  // 0x0025310c: nop
  // 0x00253110: lui $v0, 0x0025
  // 0x00253114: addiu $v0, $v0, 16144
  // 0x00253118: lui $at, 0x0183
  // 0x0025311c: sw $v0, 1820($at)
  // 0x00253120: lui $at, 0x0183
  // 0x00253124: sw $zero, 1816($at)
  // 0x00253128: lui $at, 0x0183
  // 0x0025312c: sw $zero, 1828($at)
}
