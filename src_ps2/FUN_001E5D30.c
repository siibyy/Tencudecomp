// Tenchu Wrath of Heaven PS2 - FUN_001E5D30 size 64
int FUN_001E5D30(){
  // 0x001e5d30: addiu $sp, $sp, -32
  // 0x001e5d34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e5d38: VU/COP2 0x7fb00000
  // 0x001e5d3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e5d40: lui $a0, 0x001e
  // 0x001e5d44: addiu $a0, $a0, 24016
  // 0x001e5d48: addiu $a1, $zero, 23000
  // 0x001e5d4c: addiu $a2, $zero, 1472
  // 0x001e5d50: lui $a3, 0x0047
  // 0x001e5d54: addiu $a3, $a3, -1696
  // 0x001e5d58: jal 0x002e37c0
  // 0x001e5d5c: nop
  // 0x001e5d60: beq $v0, $zero, -> 0x001e5dac
  // 0x001e5d64: nop
  // 0x001e5d68: lui $v1, 0x001e
  // 0x001e5d6c: addiu $v1, $v1, 24240
}
