// Tenchu Wrath of Heaven PS2 - FUN_00281B70 size 64
int FUN_00281B70(){
  // 0x00281b70: addiu $sp, $sp, -64
  // 0x00281b74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00281b78: VU/COP2 0x7fb20020
  // 0x00281b7c: VU/COP2 0x7fb10010
  // 0x00281b80: VU/COP2 0x7fb00000
  // 0x00281b84: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00281b88: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00281b8c: lw $v1, 800($a0)
  // 0x00281b90: addiu $v0, $zero, 26
  // 0x00281b94: bne $v1, $v0, -> 0x00281bc4
  // 0x00281b98: nop
  // 0x00281b9c: lw $v1, 788($s1)
  // 0x00281ba0: lui $v0, 0x0008
  // 0x00281ba4: unknown op=0x00 raw=0x00621024
  // 0x00281ba8: beq $v0, $zero, -> 0x00281bc4
  // 0x00281bac: nop
}
