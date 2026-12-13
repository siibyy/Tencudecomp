// Tenchu Wrath of Heaven PS2 - FUN_003112F0 size 64
int FUN_003112F0(){
  // 0x003112f0: lui $at, 0x1001
  // 0x003112f4: sw $a0, -20464($at)
  // 0x003112f8: andi $v1, $a1, 0xffff
  // 0x003112fc: lui $at, 0x1001
  // 0x00311300: sw $v1, -20448($at)
  // 0x00311304: addiu $v1, $zero, 256
  // 0x00311308: lui $at, 0x1001
  // 0x0031130c: sw $v1, -20480($at)
  // 0x00311310: jr $ra
  // 0x00311314: nop
  // 0x00311318: nop
  // 0x0031131c: nop
  // 0x00311320: addiu $sp, $sp, -16
  // 0x00311324: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00311328: lui $a0, 0x0031
  // 0x0031132c: addiu $a0, $a0, 5008
}
