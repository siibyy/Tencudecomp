// Tenchu Wrath of Heaven PS2 - FUN_00330330 size 64
int FUN_00330330(){
  // 0x00330330: addiu $sp, $sp, -48
  // 0x00330334: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00330338: VU/COP2 0x7fb10010
  // 0x0033033c: VU/COP2 0x7fb00000
  // 0x00330340: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00330344: lui $a0, 0x0033
  // 0x00330348: addiu $a0, $a0, 1008
  // 0x0033034c: addiu $a1, $zero, 23000
  // 0x00330350: addiu $a2, $zero, 480
  // 0x00330354: lui $a3, 0x0047
  // 0x00330358: addiu $a3, $a3, 28528
  // 0x0033035c: jal 0x002e37c0
  // 0x00330360: nop
  // 0x00330364: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00330368: beq $s0, $zero, -> 0x003303cc
  // 0x0033036c: nop
}
