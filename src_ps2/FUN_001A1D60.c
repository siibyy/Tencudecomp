// Tenchu Wrath of Heaven PS2 - FUN_001A1D60 size 64
int FUN_001A1D60(){
  // 0x001a1d60: addiu $sp, $sp, -32
  // 0x001a1d64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001a1d68: VU/COP2 0x7fb00000
  // 0x001a1d6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a1d70: lui $a0, 0x001a
  // 0x001a1d74: addiu $a0, $a0, 7680
  // 0x001a1d78: addiu $a1, $zero, 23000
  // 0x001a1d7c: addiu $a2, $zero, 2752
  // 0x001a1d80: lui $a3, 0x0047
  // 0x001a1d84: addiu $a3, $a3, -2848
  // 0x001a1d88: jal 0x002e37c0
  // 0x001a1d8c: nop
  // 0x001a1d90: beq $v0, $zero, -> 0x001a1de4
  // 0x001a1d94: nop
  // 0x001a1d98: lui $v1, 0x001a
  // 0x001a1d9c: addiu $v1, $v1, 9296
}
