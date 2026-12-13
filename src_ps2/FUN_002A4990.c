// Tenchu Wrath of Heaven PS2 - FUN_002A4990 size 64
int FUN_002A4990(){
  // 0x002a4990: addiu $sp, $sp, -16
  // 0x002a4994: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a4998: jal 0x0023bf10
  // 0x002a499c: nop
  // 0x002a49a0: beq $v0, $zero, -> 0x002a49c0
  // 0x002a49a4: nop
  // 0x002a49a8: jal 0x003633d0
  // 0x002a49ac: nop
  // 0x002a49b0: unknown op=0x0e raw=0x38420004
  // 0x002a49b4: unknown op=0x0b raw=0x2c420001
  // 0x002a49b8: beq $zero, $zero, -> 0x002a49c4
  // 0x002a49bc: nop
  // 0x002a49c0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a49c4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002a49c8: addiu $sp, $sp, 16
  // 0x002a49cc: jr $ra
}
