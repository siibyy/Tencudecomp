// Tenchu Wrath of Heaven PS2 - FUN_002EE420 size 64
int FUN_002EE420(){
  // 0x002ee420: addiu $v1, $zero, 1
  // 0x002ee424: unknown op=0x28 raw=0xa38393f0
  // 0x002ee428: jr $ra
  // 0x002ee42c: nop
  // 0x002ee430: addiu $sp, $sp, -48
  // 0x002ee434: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ee438: VU/COP2 0x7fb00000
  // 0x002ee43c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ee440: lw $v1, -28456($gp)
  // 0x002ee444: andi $v1, $v1, 0x0001
  // 0x002ee448: bne $v1, $zero, -> 0x002ee45c
  // 0x002ee44c: nop
  // 0x002ee450: unknown op=0x20 raw=0x838393f0
  // 0x002ee454: beq $v1, $zero, -> 0x002ee46c
  // 0x002ee458: nop
  // 0x002ee45c: jal 0x002e3880
}
