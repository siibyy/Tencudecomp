// Tenchu Wrath of Heaven PS2 - FUN_001DF020 size 64
int FUN_001DF020(){
  // 0x001df020: addiu $sp, $sp, -16
  // 0x001df024: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001df028: lui $a0, 0x001e
  // 0x001df02c: addiu $a0, $a0, -3968
  // 0x001df030: addiu $a1, $zero, 23000
  // 0x001df034: addiu $a2, $zero, 80
  // 0x001df038: lui $a3, 0x0047
  // 0x001df03c: addiu $a3, $a3, -1808
  // 0x001df040: jal 0x002e37c0
  // 0x001df044: nop
  // 0x001df048: beq $v0, $zero, -> 0x001df064
  // 0x001df04c: nop
  // 0x001df050: addiu $v1, $zero, 17
  // 0x001df054: unknown op=0x28 raw=0xa043001a
  // 0x001df058: unknown op=0x29 raw=0xa4400046
  // 0x001df05c: addiu $v1, $zero, 100
}
