// Tenchu Wrath of Heaven PS2 - FUN_00153E40 size 64
int FUN_00153E40(){
  // 0x00153e40: lui $at, 0x0187
  // 0x00153e44: sw $zero, 1600($at)
  // 0x00153e48: jr $ra
  // 0x00153e4c: nop
  // 0x00153e50: lui $at, 0x0187
  // 0x00153e54: lw $v1, 1600($at)
  // 0x00153e58: beq $v1, $zero, -> 0x00153e9c
  // 0x00153e5c: nop
  // 0x00153e60: lui $at, 0x0187
  // 0x00153e64: sw $v1, 1604($at)
  // 0x00153e68: lui $at, 0x0187
  // 0x00153e6c: lw $a1, 1604($at)
  // 0x00153e70: addiu $v1, $a1, 4
  // 0x00153e74: lui $at, 0x0187
  // 0x00153e78: sw $v1, 1608($at)
  // 0x00153e7c: unknown op=0x21 raw=0x84a30000
}
