// Tenchu Wrath of Heaven PS2 - FUN_0029D640 size 64
int FUN_0029D640(){
  // 0x0029d640: lw $v1, 700($a0)
  // 0x0029d644: sll $a1, $a1, 5
  // 0x0029d648: lw $v1, 8($v1)
  // 0x0029d64c: addu $v1, $v1, $a1
  // 0x0029d650: lq $t0, 0($v1) // PS2 128-bit
  // 0x0029d654: VU/COP2 0x7c880140
  // 0x0029d658: lq $t0, 16($v1) // PS2 128-bit
  // 0x0029d65c: VU/COP2 0x7c880150
  // 0x0029d660: jr $ra
  // 0x0029d664: nop
  // 0x0029d668: nop
  // 0x0029d66c: nop
  // 0x0029d670: lw $a2, 700($a0)
  // 0x0029d674: sll $v1, $a1, 1
  // 0x0029d678: addu $v1, $v1, $a1
  // 0x0029d67c: sll $a1, $v1, 2
}
