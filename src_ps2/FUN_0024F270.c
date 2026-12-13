// Tenchu Wrath of Heaven PS2 - FUN_0024F270 size 64
int FUN_0024F270(){
  // 0x0024f270: addiu $sp, $sp, -16
  // 0x0024f274: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024f278: lw $v1, -28328($gp)
  // 0x0024f27c: addiu $v0, $zero, 200
  // 0x0024f280: beq $v1, $v0, -> 0x0024f290
  // 0x0024f284: nop
  // 0x0024f288: beq $zero, $zero, -> 0x0024f354
  // 0x0024f28c: nop
  // 0x0024f290: unknown op=0x21 raw=0x87839004
  // 0x0024f294: bne $v1, $zero, -> 0x0024f2b4
  // 0x0024f298: nop
  // 0x0024f29c: lui $v0, 0x0025
  // 0x0024f2a0: addiu $v0, $v0, -1936
  // 0x0024f2a4: lui $at, 0x0183
  // 0x0024f2a8: sw $v0, 1820($at)
  // 0x0024f2ac: beq $zero, $zero, -> 0x0024f2bc
}
