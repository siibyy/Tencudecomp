// Tenchu Wrath of Heaven PS2 - FUN_0033E6A0 size 64
int FUN_0033E6A0(){
  // 0x0033e6a0: addiu $v1, $zero, 60
  // 0x0033e6a4: unknown op=0x29 raw=0xa4830c34
  // 0x0033e6a8: jr $ra
  // 0x0033e6ac: nop
  // 0x0033e6b0: addiu $sp, $sp, -64
  // 0x0033e6b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0033e6b8: VU/COP2 0x7fb10010
  // 0x0033e6bc: VU/COP2 0x7fb00000
  // 0x0033e6c0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033e6c4: lw $v0, -28456($gp)
  // 0x0033e6c8: andi $v0, $v0, 0x0001
  // 0x0033e6cc: bne $v0, $zero, -> 0x0033e6f4
  // 0x0033e6d0: nop
  // 0x0033e6d4: unknown op=0x21 raw=0x86020c34
  // 0x0033e6d8: beq $v0, $zero, -> 0x0033e6f4
  // 0x0033e6dc: nop
}
