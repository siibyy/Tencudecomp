// Tenchu Wrath of Heaven PS2 - FUN_0032D670 size 64
int FUN_0032D670(){
  // 0x0032d670: addiu $v1, $zero, 1
  // 0x0032d674: unknown op=0x29 raw=0xa7839450
  // 0x0032d678: jr $ra
  // 0x0032d67c: nop
  // 0x0032d680: addiu $sp, $sp, -64
  // 0x0032d684: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0032d688: VU/COP2 0x7fb10010
  // 0x0032d68c: VU/COP2 0x7fb00000
  // 0x0032d690: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0032d694: lw $v0, -28456($gp)
  // 0x0032d698: andi $v0, $v0, 0x0001
  // 0x0032d69c: bne $v0, $zero, -> 0x0032d6b0
  // 0x0032d6a0: nop
  // 0x0032d6a4: unknown op=0x21 raw=0x8622021a
  // 0x0032d6a8: bne $v0, $zero, -> 0x0032d6c4
  // 0x0032d6ac: nop
}
