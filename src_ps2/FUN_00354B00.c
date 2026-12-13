// Tenchu Wrath of Heaven PS2 - FUN_00354B00 size 64
int FUN_00354B00(){
  // 0x00354b00: addiu $sp, $sp, -48
  // 0x00354b04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00354b08: VU/COP2 0x7fb10010
  // 0x00354b0c: VU/COP2 0x7fb00000
  // 0x00354b10: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00354b14: beq $zero, $zero, -> 0x00354bac
  // 0x00354b18: nop
  // 0x00354b1c: lui $a0, 0x0035
  // 0x00354b20: addiu $a0, $a0, 19056
  // 0x00354b24: addiu $a1, $zero, 7000
  // 0x00354b28: addiu $a2, $zero, 464
  // 0x00354b2c: lui $a3, 0x0047
  // 0x00354b30: addiu $a3, $a3, 29216
  // 0x00354b34: jal 0x002e37c0
  // 0x00354b38: nop
  // 0x00354b3c: daddu $s0, $v0, $zero // 64-bit PS2
}
