// Tenchu Wrath of Heaven PS2 - FUN_00354860 size 64
int FUN_00354860(){
  // 0x00354860: addiu $sp, $sp, -16
  // 0x00354864: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00354868: lw $v1, -28328($gp)
  // 0x0035486c: addiu $v0, $zero, 200
  // 0x00354870: beq $v1, $v0, -> 0x00354880
  // 0x00354874: nop
  // 0x00354878: beq $zero, $zero, -> 0x003548f0
  // 0x0035487c: nop
  // 0x00354880: lui $at, 0x0183
  // 0x00354884: sw $zero, 1820($at)
  // 0x00354888: lui $at, 0x0183
  // 0x0035488c: sw $zero, 1816($at)
  // 0x00354890: lui $at, 0x0183
  // 0x00354894: sw $zero, 1828($at)
  // 0x00354898: lui $v0, 0x0024
  // 0x0035489c: addiu $v0, $v0, 29920
}
