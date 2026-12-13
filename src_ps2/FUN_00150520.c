// Tenchu Wrath of Heaven PS2 - FUN_00150520 size 64
int FUN_00150520(){
  // 0x00150520: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00150524: beq $zero, $zero, -> 0x0015054c
  // 0x00150528: nop
  // 0x0015052c: sll $v1, $a0, 5
  // 0x00150530: addu $a2, $a1, $v1
  // 0x00150534: sll $v1, $a3, 2
  // 0x00150538: addu $v1, $a2, $v1
  // 0x0015053c: unknown op=0x31 raw=0xc4600000
  // 0x00150540: unknown op=0x11 raw=0x46006002
  // 0x00150544: unknown op=0x39 raw=0xe4600000
  // 0x00150548: addiu $a3, $a3, 1
  // 0x0015054c: nop
  // 0x00150550: unknown op=0x0b raw=0x2ce30008
  // 0x00150554: bne $v1, $zero, -> 0x0015052c
  // 0x00150558: nop
  // 0x0015055c: jr $ra
}
