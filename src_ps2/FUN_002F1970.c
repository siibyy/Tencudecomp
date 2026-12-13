// Tenchu Wrath of Heaven PS2 - FUN_002F1970 size 64
int FUN_002F1970(){
  // 0x002f1970: addiu $sp, $sp, -16
  // 0x002f1974: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f1978: lui $a0, 0x002f
  // 0x002f197c: addiu $a0, $a0, 6640
  // 0x002f1980: addiu $a1, $zero, 23000
  // 0x002f1984: addiu $a2, $zero, 1424
  // 0x002f1988: lui $a3, 0x0047
  // 0x002f198c: addiu $a3, $a3, 25808
  // 0x002f1990: jal 0x002e37c0
  // 0x002f1994: nop
  // 0x002f1998: beq $v0, $zero, -> 0x002f19dc
  // 0x002f199c: nop
  // 0x002f19a0: lui $v1, 0x002f
  // 0x002f19a4: addiu $v1, $v1, 6848
  // 0x002f19a8: sw $v1, 4($v0)
  // 0x002f19ac: addiu $v1, $zero, 17
}
