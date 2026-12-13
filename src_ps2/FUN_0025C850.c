// Tenchu Wrath of Heaven PS2 - FUN_0025C850 size 64
int FUN_0025C850(){
  // 0x0025c850: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0025c854: beq $zero, $zero, -> 0x0025c88c
  // 0x0025c858: nop
  // 0x0025c85c: sll $v1, $a2, 1
  // 0x0025c860: addu $v1, $v1, $a2
  // 0x0025c864: sll $v1, $v1, 2
  // 0x0025c868: addu $v1, $v1, $a2
  // 0x0025c86c: sll $v1, $v1, 6
  // 0x0025c870: addu $a1, $v1, $a0
  // 0x0025c874: unknown op=0x24 raw=0x90a40037
  // 0x0025c878: addiu $v1, $zero, 1
  // 0x0025c87c: bne $a0, $v1, -> 0x0025c888
  // 0x0025c880: nop
  // 0x0025c884: unknown op=0x28 raw=0xa0a30036
  // 0x0025c888: addiu $a2, $a2, 1
  // 0x0025c88c: nop
}
