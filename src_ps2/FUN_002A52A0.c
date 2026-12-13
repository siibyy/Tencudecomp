// Tenchu Wrath of Heaven PS2 - FUN_002A52A0 size 64
int FUN_002A52A0(){
  // 0x002a52a0: lw $v0, 792($a0)
  // 0x002a52a4: jr $ra
  // 0x002a52a8: nop
  // 0x002a52ac: nop
  // 0x002a52b0: addiu $sp, $sp, -16
  // 0x002a52b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a52b8: lw $v0, 808($a0)
  // 0x002a52bc: unknown op=0x24 raw=0x90430000
  // 0x002a52c0: addiu $v0, $zero, 99
  // 0x002a52c4: beq $v1, $v0, -> 0x002a5464
  // 0x002a52c8: nop
  // 0x002a52cc: addiu $v0, $zero, 98
  // 0x002a52d0: beq $v1, $v0, -> 0x002a5464
  // 0x002a52d4: nop
  // 0x002a52d8: addiu $v0, $zero, 102
  // 0x002a52dc: beq $v1, $v0, -> 0x002a5464
}
