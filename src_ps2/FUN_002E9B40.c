// Tenchu Wrath of Heaven PS2 - FUN_002E9B40 size 64
int FUN_002E9B40(){
  // 0x002e9b40: lw $a1, 592($a0)
  // 0x002e9b44: beq $a1, $zero, -> 0x002e9b68
  // 0x002e9b48: nop
  // 0x002e9b4c: lui $v1, 0x002f
  // 0x002e9b50: addiu $v1, $v1, -26512
  // 0x002e9b54: sw $v1, 0($a1)
  // 0x002e9b58: lw $v1, 592($a0)
  // 0x002e9b5c: sw $zero, 4($v1)
  // 0x002e9b60: lw $v1, 592($a0)
  // 0x002e9b64: unknown op=0x29 raw=0xa46000a0
  // 0x002e9b68: lui $v1, 0x002f
  // 0x002e9b6c: addiu $v1, $v1, -26512
  // 0x002e9b70: sw $v1, 0($a0)
  // 0x002e9b74: sw $zero, 4($a0)
  // 0x002e9b78: unknown op=0x29 raw=0xa48000a0
  // 0x002e9b7c: jr $ra
}
