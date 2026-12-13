// Tenchu Wrath of Heaven PS2 - FUN_002D0C60 size 64
int FUN_002D0C60(){
  // 0x002d0c60: unknown op=0x25 raw=0x97839390
  // 0x002d0c64: unknown op=0x0a raw=0x28610040
  // 0x002d0c68: beq $at, $zero, -> 0x002d0cf0
  // 0x002d0c6c: nop
  // 0x002d0c70: unknown op=0x25 raw=0x94830000
  // 0x002d0c74: beq $v1, $zero, -> 0x002d0cf0
  // 0x002d0c78: nop
  // 0x002d0c7c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002d0c80: beq $zero, $zero, -> 0x002d0cdc
  // 0x002d0c84: nop
  // 0x002d0c88: sll $a1, $a2, 3
  // 0x002d0c8c: lui $v1, 0x0187
  // 0x002d0c90: addiu $v1, $v1, 8320
  // 0x002d0c94: addu $t0, $v1, $a1
  // 0x002d0c98: unknown op=0x25 raw=0x95030000
  // 0x002d0c9c: bne $v1, $zero, -> 0x002d0cd8
}
