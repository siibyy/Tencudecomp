// Tenchu Wrath of Heaven PS2 - FUN_0033B3E0 size 64
int FUN_0033B3E0(){
  // 0x0033b3e0: addiu $sp, $sp, -32
  // 0x0033b3e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0033b3e8: VU/COP2 0x7fb00000
  // 0x0033b3ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033b3f0: lui $a0, 0x0034
  // 0x0033b3f4: addiu $a0, $a0, -19296
  // 0x0033b3f8: addiu $a1, $zero, 23000
  // 0x0033b3fc: addiu $a2, $zero, 1056
  // 0x0033b400: lui $a3, 0x0047
  // 0x0033b404: addiu $a3, $a3, 28640
  // 0x0033b408: jal 0x002e37c0
  // 0x0033b40c: nop
  // 0x0033b410: beq $v0, $zero, -> 0x0033b47c
  // 0x0033b414: nop
  // 0x0033b418: lui $v1, 0x0034
  // 0x0033b41c: addiu $v1, $v1, -18816
}
