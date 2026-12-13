// Tenchu Wrath of Heaven PS2 - FUN_002E5390 size 64
int FUN_002E5390(){
  // 0x002e5390: addiu $sp, $sp, -32
  // 0x002e5394: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e5398: VU/COP2 0x7fb00000
  // 0x002e539c: addiu $s0, $a0, -32
  // 0x002e53a0: lw $a0, -12($a0)
  // 0x002e53a4: lw $a1, -27680($gp)
  // 0x002e53a8: lw $v1, -27692($gp)
  // 0x002e53ac: addu $v1, $a1, $v1
  // 0x002e53b0: unknown op=0x00 raw=0x0083082b
  // 0x002e53b4: beq $at, $zero, -> 0x002e53c8
  // 0x002e53b8: nop
  // 0x002e53bc: unknown op=0x00 raw=0x0085082b
  // 0x002e53c0: beq $at, $zero, -> 0x002e53e8
  // 0x002e53c4: nop
  // 0x002e53c8: lui $a0, 0x0047
  // 0x002e53cc: addiu $a0, $a0, 25576
}
