// Tenchu Wrath of Heaven PS2 - FUN_002503D0 size 64
int FUN_002503D0(){
  // 0x002503d0: bne $a0, $zero, -> 0x002503f4
  // 0x002503d4: nop
  // 0x002503d8: lui $a3, 0x0040
  // 0x002503dc: addiu $a3, $a3, 8208
  // 0x002503e0: addiu $v1, $zero, 19
  // 0x002503e4: lui $at, 0x016f
  // 0x002503e8: sw $v1, 16608($at)
  // 0x002503ec: beq $zero, $zero, -> 0x00250408
  // 0x002503f0: nop
  // 0x002503f4: lui $a3, 0x0040
  // 0x002503f8: addiu $a3, $a3, 8816
  // 0x002503fc: addiu $v1, $zero, 19
  // 0x00250400: lui $at, 0x016f
  // 0x00250404: sw $v1, 16608($at)
  // 0x00250408: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0025040c: beq $zero, $zero, -> 0x0025043c
}
