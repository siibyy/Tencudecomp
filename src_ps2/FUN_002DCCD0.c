// Tenchu Wrath of Heaven PS2 - FUN_002DCCD0 size 64
int FUN_002DCCD0(){
  // 0x002dccd0: addiu $sp, $sp, -64
  // 0x002dccd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002dccd8: VU/COP2 0x7fb10010
  // 0x002dccdc: VU/COP2 0x7fb00000
  // 0x002dcce0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002dcce4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002dcce8: addiu $v0, $zero, 5
  // 0x002dccec: bne $s0, $v0, -> 0x002dcd20
  // 0x002dccf0: nop
  // 0x002dccf4: lw $a0, 16($s1)
  // 0x002dccf8: addiu $a1, $s1, 28
  // 0x002dccfc: addiu $a2, $a0, 144
  // 0x002dcd00: jal 0x00244610
  // 0x002dcd04: nop
  // 0x002dcd08: lw $v0, 16($s1)
  // 0x002dcd0c: unknown op=0x25 raw=0x94420160
}
