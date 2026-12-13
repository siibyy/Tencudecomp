// Tenchu Wrath of Heaven PS2 - FUN_001DE200 size 64
int FUN_001DE200(){
  // 0x001de200: addiu $sp, $sp, -64
  // 0x001de204: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001de208: VU/COP2 0x7fb20020
  // 0x001de20c: VU/COP2 0x7fb10010
  // 0x001de210: VU/COP2 0x7fb00000
  // 0x001de214: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001de218: lui $a0, 0x001e
  // 0x001de21c: addiu $a0, $a0, -7184
  // 0x001de220: addiu $a1, $zero, 23000
  // 0x001de224: addiu $a2, $zero, 1968
  // 0x001de228: lui $a3, 0x0047
  // 0x001de22c: addiu $a3, $a3, -1832
  // 0x001de230: jal 0x002e37c0
  // 0x001de234: nop
  // 0x001de238: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001de23c: beq $s0, $zero, -> 0x001de3c8
}
