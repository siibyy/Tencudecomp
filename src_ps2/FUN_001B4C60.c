// Tenchu Wrath of Heaven PS2 - FUN_001B4C60 size 64
int FUN_001B4C60(){
  // 0x001b4c60: addiu $sp, $sp, -32
  // 0x001b4c64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b4c68: VU/COP2 0x7fb00000
  // 0x001b4c6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b4c70: lui $a0, 0x001b
  // 0x001b4c74: addiu $a0, $a0, 19664
  // 0x001b4c78: addiu $a1, $zero, 23000
  // 0x001b4c7c: addiu $a2, $zero, 112
  // 0x001b4c80: lui $a3, 0x0047
  // 0x001b4c84: addiu $a3, $a3, -2576
  // 0x001b4c88: jal 0x002e37c0
  // 0x001b4c8c: nop
  // 0x001b4c90: beq $v0, $zero, -> 0x001b4cb8
  // 0x001b4c94: nop
  // 0x001b4c98: lui $v1, 0x001b
  // 0x001b4c9c: addiu $v1, $v1, 20944
}
