// Tenchu Wrath of Heaven PS2 - FUN_0015D070 size 64
int FUN_0015D070(){
  // 0x0015d070: sw $a0, -29276($gp)
  // 0x0015d074: jr $ra
  // 0x0015d078: nop
  // 0x0015d07c: nop
  // 0x0015d080: addiu $sp, $sp, -16
  // 0x0015d084: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0015d088: lw $v1, -29276($gp)
  // 0x0015d08c: beq $v1, $zero, -> 0x0015d0cc
  // 0x0015d090: nop
  // 0x0015d094: lw $v1, -28756($gp)
  // 0x0015d098: lui $v0, 0x0400
  // 0x0015d09c: unknown op=0x00 raw=0x00621024
  // 0x0015d0a0: beq $v0, $zero, -> 0x0015d0b8
  // 0x0015d0a4: nop
  // 0x0015d0a8: lw $v1, -28460($gp)
  // 0x0015d0ac: addiu $v0, $zero, -8
}
