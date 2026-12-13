// Tenchu Wrath of Heaven PS2 - FUN_0029D670 size 64
int FUN_0029D670(){
  // 0x0029d670: lw $a2, 700($a0)
  // 0x0029d674: sll $v1, $a1, 1
  // 0x0029d678: addu $v1, $v1, $a1
  // 0x0029d67c: sll $a1, $v1, 2
  // 0x0029d680: lw $v1, 0($a2)
  // 0x0029d684: addu $v1, $v1, $a1
  // 0x0029d688: unknown op=0x24 raw=0x90630000
  // 0x0029d68c: sll $a1, $v1, 5
  // 0x0029d690: lw $v1, 8($a2)
  // 0x0029d694: addu $v1, $v1, $a1
  // 0x0029d698: lq $t0, 0($v1) // PS2 128-bit
  // 0x0029d69c: VU/COP2 0x7c880140
  // 0x0029d6a0: lq $t0, 16($v1) // PS2 128-bit
  // 0x0029d6a4: VU/COP2 0x7c880150
  // 0x0029d6a8: jr $ra
  // 0x0029d6ac: nop
}
