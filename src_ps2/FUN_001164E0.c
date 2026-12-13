// Tenchu Wrath of Heaven PS2 - FUN_001164E0 size 64
int FUN_001164E0(){
  // 0x001164e0: addiu $sp, $sp, -64
  // 0x001164e4: lui $v1, 0x0038
  // 0x001164e8: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001164ec: addiu $v0, $zero, 1
  // 0x001164f0: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001164f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001164f8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001164fc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116500: sw $v0, -17320($v1)
  // 0x00116504: beq $zero, $zero, -> 0x00116534
  // 0x00116508: lui $s1, 0x0050
  // 0x0011650c: nop
  // 0x00116510: addiu $v1, $zero, -1
  // 0x00116514: nop
  // 0x00116518: addiu $v0, $v0, -1
  // 0x0011651c: nop
}
