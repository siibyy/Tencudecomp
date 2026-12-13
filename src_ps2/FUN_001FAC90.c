// Tenchu Wrath of Heaven PS2 - FUN_001FAC90 size 64
int FUN_001FAC90(){
  // 0x001fac90: addiu $sp, $sp, -48
  // 0x001fac94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001fac98: VU/COP2 0x7fb10010
  // 0x001fac9c: VU/COP2 0x7fb00000
  // 0x001faca0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001faca4: lui $a0, 0x0020
  // 0x001faca8: addiu $a0, $a0, -21696
  // 0x001facac: addiu $a1, $zero, 9300
  // 0x001facb0: addiu $a2, $zero, 208
  // 0x001facb4: lui $a3, 0x0047
  // 0x001facb8: addiu $a3, $a3, -1144
  // 0x001facbc: jal 0x002e37c0
  // 0x001facc0: nop
  // 0x001facc4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001facc8: beq $s0, $zero, -> 0x001fadb8
  // 0x001faccc: nop
}
