// Tenchu Wrath of Heaven PS2 - FUN_00295690 size 64
int FUN_00295690(){
  // 0x00295690: addiu $sp, $sp, -32
  // 0x00295694: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00295698: VU/COP2 0x7fb00000
  // 0x0029569c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002956a0: jal 0x0028cc30
  // 0x002956a4: nop
  // 0x002956a8: beq $v0, $zero, -> 0x00295728
  // 0x002956ac: nop
  // 0x002956b0: addiu $a0, $s0, 192
  // 0x002956b4: jal 0x00267e50
  // 0x002956b8: nop
  // 0x002956bc: addiu $a0, $s0, 192
  // 0x002956c0: jal 0x00260030
  // 0x002956c4: nop
  // 0x002956c8: addiu $a0, $s0, 192
  // 0x002956cc: addiu $a1, $zero, 4098
}
