// Tenchu Wrath of Heaven PS2 - FUN_002F17B0 size 64
int FUN_002F17B0(){
  // 0x002f17b0: addiu $sp, $sp, -48
  // 0x002f17b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f17b8: VU/COP2 0x7fb10010
  // 0x002f17bc: VU/COP2 0x7fb00000
  // 0x002f17c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002f17c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002f17c8: lw $a0, -28464($gp)
  // 0x002f17cc: jal 0x002b5e30
  // 0x002f17d0: nop
  // 0x002f17d4: sw $v0, -28464($gp)
  // 0x002f17d8: lw $a0, -28464($gp)
  // 0x002f17dc: addiu $a1, $zero, 1
  // 0x002f17e0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f17e4: jal 0x002b7550
  // 0x002f17e8: nop
  // 0x002f17ec: sw $v0, -28464($gp)
}
