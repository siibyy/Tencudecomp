// Tenchu Wrath of Heaven PS2 - FUN_0018CE40 size 64
int FUN_0018CE40(){
  // 0x0018ce40: addiu $sp, $sp, -64
  // 0x0018ce44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018ce48: VU/COP2 0x7fb20020
  // 0x0018ce4c: VU/COP2 0x7fb10010
  // 0x0018ce50: VU/COP2 0x7fb00000
  // 0x0018ce54: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018ce58: addiu $s1, $zero, 1
  // 0x0018ce5c: unknown op=0x21 raw=0x8483011a
  // 0x0018ce60: beq $v1, $zero, -> 0x0018cf90
  // 0x0018ce64: nop
  // 0x0018ce68: lw $a0, 32($s0)
  // 0x0018ce6c: jal 0x0024b550
  // 0x0018ce70: nop
  // 0x0018ce74: beq $v0, $zero, -> 0x0018cf90
  // 0x0018ce78: nop
  // 0x0018ce7c: lw $a0, -28464($gp)
}
