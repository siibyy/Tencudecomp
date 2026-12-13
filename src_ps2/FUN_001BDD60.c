// Tenchu Wrath of Heaven PS2 - FUN_001BDD60 size 64
int FUN_001BDD60(){
  // 0x001bdd60: addiu $sp, $sp, -48
  // 0x001bdd64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001bdd68: VU/COP2 0x7fb10010
  // 0x001bdd6c: VU/COP2 0x7fb00000
  // 0x001bdd70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001bdd74: lui $a0, 0x001c
  // 0x001bdd78: addiu $a0, $a0, -8640
  // 0x001bdd7c: addiu $a1, $zero, 23000
  // 0x001bdd80: addiu $a2, $zero, 704
  // 0x001bdd84: lui $a3, 0x0047
  // 0x001bdd88: addiu $a3, $a3, -2368
  // 0x001bdd8c: jal 0x002e37c0
  // 0x001bdd90: nop
  // 0x001bdd94: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001bdd98: beq $s0, $zero, -> 0x001bde1c
  // 0x001bdd9c: nop
}
