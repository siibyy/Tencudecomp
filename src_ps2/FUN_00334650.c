// Tenchu Wrath of Heaven PS2 - FUN_00334650 size 64
int FUN_00334650(){
  // 0x00334650: addiu $sp, $sp, -352
  // 0x00334654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00334658: VU/COP2 0x7fb10010
  // 0x0033465c: VU/COP2 0x7fb00000
  // 0x00334660: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00334664: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00334668: beq $zero, $zero, -> 0x00334688
  // 0x0033466c: nop
  // 0x00334670: sll $v1, $s0, 4
  // 0x00334674: addu $v1, $v1, $sp
  // 0x00334678: addiu $v1, $v1, 224
  // 0x0033467c: lq $t0, 0($s1) // PS2 128-bit
  // 0x00334680: VU/COP2 0x7c680000
  // 0x00334684: addiu $s0, $s0, 1
  // 0x00334688: unknown op=0x0a raw=0x2a030004
  // 0x0033468c: bne $v1, $zero, -> 0x00334670
}
