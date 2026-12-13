// Tenchu Wrath of Heaven PS2 - FUN_0021ACA0 size 64
int FUN_0021ACA0(){
  // 0x0021aca0: addiu $sp, $sp, -48
  // 0x0021aca4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021aca8: VU/COP2 0x7fb10010
  // 0x0021acac: VU/COP2 0x7fb00000
  // 0x0021acb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021acb4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021acb8: unknown op=0x21 raw=0x848302f2
  // 0x0021acbc: beq $v1, $zero, -> 0x0021accc
  // 0x0021acc0: nop
  // 0x0021acc4: beq $zero, $zero, -> 0x0021adc0
  // 0x0021acc8: nop
  // 0x0021accc: addiu $a1, $zero, 4
  // 0x0021acd0: jal 0x0023c2c0
  // 0x0021acd4: nop
  // 0x0021acd8: lw $v1, 792($s1)
  // 0x0021acdc: andi $v0, $v1, 0x0002
}
