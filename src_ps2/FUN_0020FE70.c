// Tenchu Wrath of Heaven PS2 - FUN_0020FE70 size 64
int FUN_0020FE70(){
  // 0x0020fe70: beq $a0, $zero, -> 0x0020fe80
  // 0x0020fe74: nop
  // 0x0020fe78: addiu $v1, $zero, 4
  // 0x0020fe7c: sh $v1, 520($a0)
  // 0x0020fe80: beq $a1, $zero, -> 0x0020fec0
  // 0x0020fe84: nop
  // 0x0020fe88: lh $a0, 132($a1)
  // 0x0020fe8c: blez $a0, -> 0x0020fea0 // if <=0
  // 0x0020fe90: nop
  // 0x0020fe94: slti $v1, $a0, 10
  // 0x0020fe98: bne $v1, $zero, -> 0x0020feb8
  // 0x0020fe9c: nop
  // 0x0020fea0: slti $v1, $a0, 1000
  // 0x0020fea4: bne $v1, $zero, -> 0x0020fec0
  // 0x0020fea8: nop
  // 0x0020feac: slti $at, $a0, 10000
}
