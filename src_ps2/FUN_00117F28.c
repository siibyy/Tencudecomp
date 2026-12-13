// Tenchu Wrath of Heaven PS2 - FUN_00117F28 size 64
int FUN_00117F28(){
  // 0x00117f28: addiu $sp, $sp, -80
  // 0x00117f2c: addiu $v1, $zero, -1
  // 0x00117f30: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00117f34: lui $s1, 0x0038
  // 0x00117f38: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00117f3c: lw $v0, -17112($s1)
  // 0x00117f40: beq $v0, $v1, -> 0x00117f60
  // 0x00117f44: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00117f48: lui $s0, 0x0038
  // 0x00117f4c: lw $v0, -17108($s0)
  // 0x00117f50: bne $v0, $v1, -> 0x00117fac
  // 0x00117f54: ld $ra, 64($sp) // PS2 64-bit Load Doubleword
  // 0x00117f58: beq $zero, $zero, -> 0x00117f68
  // 0x00117f5c: addiu $v0, $zero, 1
  // 0x00117f60: lui $s0, 0x0038
  // 0x00117f64: addiu $v0, $zero, 1
}
