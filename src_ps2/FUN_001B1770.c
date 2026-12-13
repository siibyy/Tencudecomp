// Tenchu Wrath of Heaven PS2 - FUN_001B1770 size 64
int FUN_001B1770(){
  // 0x001b1770: addiu $sp, $sp, -80
  // 0x001b1774: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b1778: VU/COP2 0x7fb20020
  // 0x001b177c: VU/COP2 0x7fb10010
  // 0x001b1780: VU/COP2 0x7fb00000
  // 0x001b1784: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b1788: addiu $s2, $zero, 1
  // 0x001b178c: addiu $a0, $s0, 32
  // 0x001b1790: jal 0x0024b550
  // 0x001b1794: nop
  // 0x001b1798: beq $v0, $zero, -> 0x001b19e8
  // 0x001b179c: nop
  // 0x001b17a0: lw $v0, -28576($gp)
  // 0x001b17a4: addiu $a0, $s0, 32
  // 0x001b17a8: addiu $a1, $v0, 64
  // 0x001b17ac: jal 0x00151f30
}
