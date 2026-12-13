// Tenchu Wrath of Heaven PS2 - FUN_002396A0 size 64
int FUN_002396A0(){
  // 0x002396a0: lh $v1, 132($a0)
  // 0x002396a4: slti $v0, $v1, 3000
  // 0x002396a8: bne $v0, $zero, -> 0x002396c8
  // 0x002396ac: nop
  // 0x002396b0: slti $at, $v1, 5100
  // 0x002396b4: beq $at, $zero, -> 0x002396c8
  // 0x002396b8: nop
  // 0x002396bc: addiu $v0, $zero, 1
  // 0x002396c0: beq $zero, $zero, -> 0x002396f8
  // 0x002396c4: nop
  // 0x002396c8: addiu $v0, $zero, 9200
  // 0x002396cc: bne $v1, $v0, -> 0x002396f4
  // 0x002396d0: nop
  // 0x002396d4: lw $v0, 808($a0)
  // 0x002396d8: lbu $v1, 0($v0)
  // 0x002396dc: addiu $v0, $zero, 37
}
