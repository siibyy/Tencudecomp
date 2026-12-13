// Tenchu Wrath of Heaven PS2 - FUN_00153E50 size 64
int FUN_00153E50(){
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
  // 0x00153e80: sll $v1, $v1, 2
  // 0x00153e84: addiu $a0, $v1, 19
  // 0x00153e88: addiu $v1, $zero, -16
  // 0x00153e8c: unknown op=0x00 raw=0x00831824
}
