// Tenchu Wrath of Heaven PS2 - FUN_002FEA90 size 64
int FUN_002FEA90(){
  // 0x002fea90: lw $v0, 12($a0)
  // 0x002fea94: unknown op=0x00 raw=0x00401026
  // 0x002fea98: unknown op=0x0b raw=0x2c420001
  // 0x002fea9c: jr $ra
  // 0x002feaa0: nop
  // 0x002feaa4: nop
  // 0x002feaa8: nop
  // 0x002feaac: nop
  // 0x002feab0: addiu $sp, $sp, -32
  // 0x002feab4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002feab8: VU/COP2 0x7fb00000
  // 0x002feabc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002feac0: jal 0x002fea90
  // 0x002feac4: nop
  // 0x002feac8: beq $v0, $zero, -> 0x002feadc
  // 0x002feacc: nop
}
