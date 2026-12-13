// Tenchu Wrath of Heaven PS2 - FUN_0015DC30 size 64
int FUN_0015DC30(){
  // 0x0015dc30: lb $v0, 1362($a0)
  // 0x0015dc34: andi $v0, $v0, 0x0003
  // 0x0015dc38: jr $ra
  // 0x0015dc3c: nop
  // 0x0015dc40: addiu $sp, $sp, -32
  // 0x0015dc44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015dc48: VU/COP2 0x7fb00000
  // 0x0015dc4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015dc50: lbu $v0, 1362($a0)
  // 0x0015dc54: andi $v0, $v0, 0x00fc
  // 0x0015dc58: sb $v0, 1362($a0)
  // 0x0015dc5c: sw $zero, 912($a0)
  // 0x0015dc60: sh $zero, 892($a0)
  // 0x0015dc64: jal 0x0023bf10
  // 0x0015dc68: nop
  // 0x0015dc6c: beq $v0, $zero, -> 0x0015dc94
}
