// Tenchu Wrath of Heaven PS2 - FUN_001A0E90 size 64
int FUN_001A0E90(){
  // 0x001a0e90: addiu $sp, $sp, -16
  // 0x001a0e94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001a0e98: lui $a0, 0x001a
  // 0x001a0e9c: addiu $a0, $a0, 3872
  // 0x001a0ea0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001a0ea4: addiu $a2, $zero, 92
  // 0x001a0ea8: lui $a3, 0x0047
  // 0x001a0eac: addiu $a3, $a3, -2864
  // 0x001a0eb0: jal 0x002e37c0
  // 0x001a0eb4: nop
  // 0x001a0eb8: beq $v0, $zero, -> 0x001a0efc
  // 0x001a0ebc: nop
  // 0x001a0ec0: addiu $v1, $zero, 17
  // 0x001a0ec4: unknown op=0x28 raw=0xa043001a
  // 0x001a0ec8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x001a0ecc: beq $zero, $zero, -> 0x001a0ef0
}
