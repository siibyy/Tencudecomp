// Tenchu Wrath of Heaven PS2 - FUN_001C7E00 size 64
int FUN_001C7E00(){
  // 0x001c7e00: addiu $sp, $sp, -16
  // 0x001c7e04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001c7e08: lui $a0, 0x001c
  // 0x001c7e0c: addiu $a0, $a0, 32352
  // 0x001c7e10: addiu $a1, $zero, 23000
  // 0x001c7e14: addiu $a2, $zero, 36
  // 0x001c7e18: lui $a3, 0x0047
  // 0x001c7e1c: addiu $a3, $a3, -2256
  // 0x001c7e20: jal 0x002e37c0
  // 0x001c7e24: nop
  // 0x001c7e28: beq $v0, $zero, -> 0x001c7e44
  // 0x001c7e2c: nop
  // 0x001c7e30: addiu $v1, $zero, 17
  // 0x001c7e34: unknown op=0x28 raw=0xa043001a
  // 0x001c7e38: lui $at, 0x0050
  // 0x001c7e3c: unknown op=0x21 raw=0x84230e72
}
