// Tenchu Wrath of Heaven PS2 - FUN_00333AA0 size 64
int FUN_00333AA0(){
  // 0x00333aa0: addiu $v1, $zero, 1
  // 0x00333aa4: unknown op=0x29 raw=0xa4830042
  // 0x00333aa8: jr $ra
  // 0x00333aac: nop
  // 0x00333ab0: addiu $sp, $sp, -32
  // 0x00333ab4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00333ab8: VU/COP2 0x7fb00000
  // 0x00333abc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00333ac0: lw $v0, -28456($gp)
  // 0x00333ac4: andi $v0, $v0, 0x0001
  // 0x00333ac8: bne $v0, $zero, -> 0x00333af0
  // 0x00333acc: nop
  // 0x00333ad0: unknown op=0x21 raw=0x86020042
  // 0x00333ad4: bne $v0, $zero, -> 0x00333af0
  // 0x00333ad8: nop
  // 0x00333adc: lw $v1, 32($s0)
}
