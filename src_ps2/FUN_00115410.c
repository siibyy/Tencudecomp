// Tenchu Wrath of Heaven PS2 - FUN_00115410 size 64
int FUN_00115410(){
  // 0x00115410: addiu $v1, $zero, 90
  // 0x00115414: unknown op=0x00 raw=0x0000000c
  // 0x00115418: jr $ra
  // 0x0011541c: nop
  // 0x00115420: srl $a2, $a2, 2
  // 0x00115424: beq $a2, $zero, -> 0x00115450
  // 0x00115428: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0011542c: nop
  // 0x00115430: lw $v1, 0($a1)
  // 0x00115434: addiu $a3, $a3, 1
  // 0x00115438: addiu $a1, $a1, 4
  // 0x0011543c: unknown op=0x00 raw=0x00e6102b
  // 0x00115440: sw $v1, 0($a0)
  // 0x00115444: addiu $a0, $a0, 4
  // 0x00115448: bne $v0, $zero, -> 0x00115430
  // 0x0011544c: nop
}
