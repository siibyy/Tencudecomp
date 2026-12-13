// Tenchu Wrath of Heaven PS2 - FUN_0019E490 size 64
int FUN_0019E490(){
  // 0x0019e490: addiu $sp, $sp, -48
  // 0x0019e494: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0019e498: VU/COP2 0x7fb10010
  // 0x0019e49c: VU/COP2 0x7fb00000
  // 0x0019e4a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0019e4a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0019e4a8: lw $a0, -28464($gp)
  // 0x0019e4ac: jal 0x002b5e30
  // 0x0019e4b0: nop
  // 0x0019e4b4: sw $v0, -28464($gp)
  // 0x0019e4b8: lw $a0, -28464($gp)
  // 0x0019e4bc: addiu $a1, $zero, 1
  // 0x0019e4c0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0019e4c4: jal 0x002b7550
  // 0x0019e4c8: nop
  // 0x0019e4cc: sw $v0, -28464($gp)
}
