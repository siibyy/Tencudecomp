// Tenchu Wrath of Heaven PS2 - FUN_00103330 size 64
int FUN_00103330(){
  // 0x00103330: lui $v0, 0x1000
  // 0x00103334: ori $v0, $v0, 0x3800
  // 0x00103338: lw $a0, 0($v0)
  // 0x0010333c: andi $v1, $a0, 0x0003
  // 0x00103340: bne $v1, $zero, -> 0x00103350
  // 0x00103344: andi $v0, $a0, 0x0700
  // 0x00103348: jr $ra
  // 0x0010334c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00103350: beq $v0, $zero, -> 0x00103360
  // 0x00103354: andi $v0, $a0, 0x000c
  // 0x00103358: jr $ra
  // 0x0010335c: addiu $v0, $zero, 1
  // 0x00103360: beq $v0, $zero, -> 0x00103370
  // 0x00103364: andi $a0, $a0, 0x3000
  // 0x00103368: jr $ra
  // 0x0010336c: addiu $v0, $zero, 2
}
