// Tenchu Wrath of Heaven PS2 - FUN_003620B0 size 64
int FUN_003620B0(){
  // 0x003620b0: addiu $sp, $sp, -16
  // 0x003620b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003620b8: lw $v1, -28328($gp)
  // 0x003620bc: addiu $v0, $zero, 200
  // 0x003620c0: beq $v1, $v0, -> 0x003620d0
  // 0x003620c4: nop
  // 0x003620c8: beq $zero, $zero, -> 0x00362120
  // 0x003620cc: nop
  // 0x003620d0: lui $at, 0x0183
  // 0x003620d4: sw $zero, 1820($at)
  // 0x003620d8: lui $v0, 0x0036
  // 0x003620dc: addiu $v0, $v0, 9168
  // 0x003620e0: lui $at, 0x0183
  // 0x003620e4: sw $v0, 1816($at)
  // 0x003620e8: lui $at, 0x0183
  // 0x003620ec: sw $zero, 1828($at)
}
