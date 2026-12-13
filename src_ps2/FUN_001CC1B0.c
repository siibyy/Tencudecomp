// Tenchu Wrath of Heaven PS2 - FUN_001CC1B0 size 64
int FUN_001CC1B0(){
  // 0x001cc1b0: addiu $sp, $sp, -16
  // 0x001cc1b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001cc1b8: lui $a0, 0x001d
  // 0x001cc1bc: addiu $a0, $a0, -15824
  // 0x001cc1c0: addiu $a1, $zero, 23000
  // 0x001cc1c4: addiu $a2, $zero, 2112
  // 0x001cc1c8: lui $a3, 0x0047
  // 0x001cc1cc: addiu $a3, $a3, -2088
  // 0x001cc1d0: jal 0x002e37c0
  // 0x001cc1d4: nop
  // 0x001cc1d8: beq $v0, $zero, -> 0x001cc21c
  // 0x001cc1dc: nop
  // 0x001cc1e0: lui $v1, 0x001d
  // 0x001cc1e4: addiu $v1, $v1, -14352
  // 0x001cc1e8: sw $v1, 4($v0)
  // 0x001cc1ec: addiu $v1, $zero, 17
}
