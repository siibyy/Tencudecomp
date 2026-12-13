// Tenchu Wrath of Heaven PS2 - FUN_001C1690 size 64
int FUN_001C1690(){
  // 0x001c1690: addiu $sp, $sp, -64
  // 0x001c1694: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c1698: VU/COP2 0x7fb10010
  // 0x001c169c: VU/COP2 0x7fb00000
  // 0x001c16a0: lui $a0, 0x001c
  // 0x001c16a4: addiu $a0, $a0, 6400
  // 0x001c16a8: addiu $a1, $zero, 23010
  // 0x001c16ac: lui $v0, 0x0019
  // 0x001c16b0: ori $a2, $v0, 0xb050
  // 0x001c16b4: lui $a3, 0x0047
  // 0x001c16b8: addiu $a3, $a3, -2312
  // 0x001c16bc: jal 0x002e37c0
  // 0x001c16c0: nop
  // 0x001c16c4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001c16c8: beq $s0, $zero, -> 0x001c18dc
  // 0x001c16cc: nop
}
