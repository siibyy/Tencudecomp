// Tenchu Wrath of Heaven PS2 - FUN_002D0C60 size 64
int FUN_002D0C60(){
  // 0x002d0c60: lhu $v1, -27760($gp)
  // 0x002d0c64: slti $at, $v1, 64
  // 0x002d0c68: beq $at, $zero, -> 0x002d0cf0
  // 0x002d0c6c: nop
  // 0x002d0c70: lhu $v1, 0($a0)
  // 0x002d0c74: beq $v1, $zero, -> 0x002d0cf0
  // 0x002d0c78: nop
  // 0x002d0c7c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002d0c80: beq $zero, $zero, -> 0x002d0cdc
  // 0x002d0c84: nop
  // 0x002d0c88: sll $a1, $a2, 3
  // 0x002d0c8c: lui $v1, 0x0187
  // 0x002d0c90: addiu $v1, $v1, 8320
  // 0x002d0c94: addu $t0, $v1, $a1
  // 0x002d0c98: lhu $v1, 0($t0)
  // 0x002d0c9c: bne $v1, $zero, -> 0x002d0cd8
}
