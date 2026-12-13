// Tenchu Wrath of Heaven PS2 - FUN_001C7A70 size 64
int FUN_001C7A70(){
  // 0x001c7a70: addiu $sp, $sp, -32
  // 0x001c7a74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c7a78: VU/COP2 0x7fb00000
  // 0x001c7a7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c7a80: lui $a0, 0x001c
  // 0x001c7a84: addiu $a0, $a0, 31456
  // 0x001c7a88: addiu $a1, $zero, 23000
  // 0x001c7a8c: addiu $a2, $zero, 48
  // 0x001c7a90: lui $a3, 0x0047
  // 0x001c7a94: addiu $a3, $a3, -2264
  // 0x001c7a98: jal 0x002e37c0
  // 0x001c7a9c: nop
  // 0x001c7aa0: beq $v0, $zero, -> 0x001c7ac4
  // 0x001c7aa4: nop
  // 0x001c7aa8: addiu $v1, $zero, 17
  // 0x001c7aac: unknown op=0x28 raw=0xa043001a
}
