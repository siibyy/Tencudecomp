// Tenchu Wrath of Heaven PS2 - FUN_00102F78 size 64
int FUN_00102F78(){
  // 0x00102f78: lui $v0, 0x1000
  // 0x00102f7c: addiu $v1, $zero, 1
  // 0x00102f80: ori $v0, $v0, 0x3000
  // 0x00102f84: jr $ra
  // 0x00102f88: sw $v1, 0($v0)
  // 0x00102f8c: nop
  // 0x00102f90: lui $v1, 0x1000
  // 0x00102f94: addiu $a0, $zero, 8
  // 0x00102f98: ori $v1, $v1, 0x3000
  // 0x00102f9c: addiu $v0, $zero, 1
  // 0x00102fa0: jr $ra
  // 0x00102fa4: sw $a0, 0($v1)
  // 0x00102fa8: addiu $sp, $sp, -16
  // 0x00102fac: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102fb0: jal 0x001030e8
  // 0x00102fb4: nop
}
