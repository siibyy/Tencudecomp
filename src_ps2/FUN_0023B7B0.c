// Tenchu Wrath of Heaven PS2 - FUN_0023B7B0 size 64
int FUN_0023B7B0(){
  // 0x0023b7b0: lw $v0, 1224($a0)
  // 0x0023b7b4: andi $v0, $v0, 0x8000
  // 0x0023b7b8: beq $v0, $zero, -> 0x0023b7cc
  // 0x0023b7bc: nop
  // 0x0023b7c0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023b7c4: beq $zero, $zero, -> 0x0023b7d8
  // 0x0023b7c8: nop
  // 0x0023b7cc: unknown op=0x20 raw=0x8082053e
  // 0x0023b7d0: unknown op=0x00 raw=0x0002102b
  // 0x0023b7d4: unknown op=0x0e raw=0x38420001
  // 0x0023b7d8: jr $ra
  // 0x0023b7dc: nop
  // 0x0023b7e0: addiu $sp, $sp, -96
  // 0x0023b7e4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0023b7e8: VU/COP2 0x7fb40040
  // 0x0023b7ec: VU/COP2 0x7fb30030
}
