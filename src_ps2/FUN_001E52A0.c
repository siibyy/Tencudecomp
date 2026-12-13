// Tenchu Wrath of Heaven PS2 - FUN_001E52A0 size 64
int FUN_001E52A0(){
  // 0x001e52a0: addiu $sp, $sp, -48
  // 0x001e52a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e52a8: VU/COP2 0x7fb10010
  // 0x001e52ac: VU/COP2 0x7fb00000
  // 0x001e52b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e52b4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e52b8: lw $a0, -28464($gp)
  // 0x001e52bc: jal 0x002b5e30
  // 0x001e52c0: nop
  // 0x001e52c4: sw $v0, -28464($gp)
  // 0x001e52c8: lw $a0, -28464($gp)
  // 0x001e52cc: addiu $a1, $zero, 1
  // 0x001e52d0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e52d4: jal 0x002b7550
  // 0x001e52d8: nop
  // 0x001e52dc: sw $v0, -28464($gp)
}
