// Tenchu Wrath of Heaven PS2 - FUN_00242160 size 64
int FUN_00242160(){
  // 0x00242160: sw $zero, 8($a0)
  // 0x00242164: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00242168: beq $zero, $zero, -> 0x0024217c
  // 0x0024216c: nop
  // 0x00242170: addu $v1, $a2, $a0
  // 0x00242174: unknown op=0x28 raw=0xa0600010
  // 0x00242178: addiu $a2, $a2, 1
  // 0x0024217c: nop
  // 0x00242180: unknown op=0x0a raw=0x28c30040
  // 0x00242184: bne $v1, $zero, -> 0x00242170
  // 0x00242188: nop
  // 0x0024218c: sw $a1, 0($a0)
  // 0x00242190: jr $ra
  // 0x00242194: nop
  // 0x00242198: nop
  // 0x0024219c: nop
}
