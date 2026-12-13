// Tenchu Wrath of Heaven PS2 - FUN_002D0B50 size 64
int FUN_002D0B50(){
  // 0x002d0b50: addiu $sp, $sp, -160
  // 0x002d0b54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002d0b58: VU/COP2 0x7fb00000
  // 0x002d0b5c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002d0b60: unknown op=0x25 raw=0x978493a0
  // 0x002d0b64: unknown op=0x25 raw=0x9783939c
  // 0x002d0b68: beq $a0, $v1, -> 0x002d0c48
  // 0x002d0b6c: nop
  // 0x002d0b70: addiu $a0, $sp, 32
  // 0x002d0b74: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d0b78: addiu $a2, $zero, 128
  // 0x002d0b7c: jal 0x00121cd8
  // 0x002d0b80: nop
  // 0x002d0b84: addiu $v0, $zero, 464
  // 0x002d0b88: unknown op=0x29 raw=0xa7a20020
  // 0x002d0b8c: sw $zero, 36($sp)
}
