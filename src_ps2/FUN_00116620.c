// Tenchu Wrath of Heaven PS2 - FUN_00116620 size 64
int FUN_00116620(){
  // 0x00116620: addiu $sp, $sp, -48
  // 0x00116624: lui $v0, 0x0050
  // 0x00116628: addiu $v0, $v0, -7984
  // 0x0011662c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00116630: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00116634: lui $a0, 0x0050
  // 0x00116638: addiu $v0, $v0, 132
  // 0x0011663c: addiu $v1, $zero, 3
  // 0x00116640: sw $zero, -116($v0)
  // 0x00116644: addiu $v1, $v1, -1
  // 0x00116648: sw $zero, -108($v0)
  // 0x0011664c: sw $zero, -112($v0)
  // 0x00116650: sw $zero, -4($v0)
  // 0x00116654: sw $zero, 4($v0)
  // 0x00116658: sw $zero, 0($v0)
  // 0x0011665c: bgez $v1, -> 0x00116640
}
