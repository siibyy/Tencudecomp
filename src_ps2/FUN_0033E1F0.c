// Tenchu Wrath of Heaven PS2 - FUN_0033E1F0 size 64
int FUN_0033E1F0(){
  // 0x0033e1f0: addiu $sp, $sp, -64
  // 0x0033e1f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033e1f8: VU/COP2 0x7fb20020
  // 0x0033e1fc: VU/COP2 0x7fb10010
  // 0x0033e200: VU/COP2 0x7fb00000
  // 0x0033e204: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033e208: addiu $s1, $zero, 1
  // 0x0033e20c: lw $v1, 32($a0)
  // 0x0033e210: lw $a0, 376($v1)
  // 0x0033e214: lw $v1, -28772($gp)
  // 0x0033e218: bne $a0, $v1, -> 0x0033e22c
  // 0x0033e21c: nop
  // 0x0033e220: daddu $v1, $s1, $zero // 64-bit PS2
  // 0x0033e224: beq $zero, $zero, -> 0x0033e230
  // 0x0033e228: nop
  // 0x0033e22c: daddu $v1, $zero, $zero // 64-bit PS2
}
