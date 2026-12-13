// Tenchu Wrath of Heaven PS2 - FUN_00255960 size 64
int FUN_00255960(){
  // 0x00255960: addiu $sp, $sp, -16
  // 0x00255964: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00255968: lw $v1, -28328($gp)
  // 0x0025596c: addiu $v0, $zero, 200
  // 0x00255970: beq $v1, $v0, -> 0x00255980
  // 0x00255974: nop
  // 0x00255978: beq $zero, $zero, -> 0x002559e8
  // 0x0025597c: nop
  // 0x00255980: lui $v0, 0x0025
  // 0x00255984: addiu $v0, $v0, 23712
  // 0x00255988: lui $at, 0x0183
  // 0x0025598c: sw $v0, 1820($at)
  // 0x00255990: lui $v0, 0x0025
  // 0x00255994: addiu $v0, $v0, 23072
  // 0x00255998: lui $at, 0x0183
  // 0x0025599c: sw $v0, 1816($at)
}
