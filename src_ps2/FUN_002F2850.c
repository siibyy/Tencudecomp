// Tenchu Wrath of Heaven PS2 - FUN_002F2850 size 64
int FUN_002F2850(){
  // 0x002f2850: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002f2854: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f2858: beq $zero, $zero, -> 0x002f2870
  // 0x002f285c: nop
  // 0x002f2860: unknown op=0x25 raw=0x94830000
  // 0x002f2864: addiu $a0, $a0, 2
  // 0x002f2868: unknown op=0x00 raw=0x00431026
  // 0x002f286c: addiu $a2, $a2, 1
  // 0x002f2870: unknown op=0x00 raw=0x00051843
  // 0x002f2874: bgez $a1, -> 0x002f2884
  // 0x002f2878: nop
  // 0x002f287c: addiu $v1, $a1, 1
  // 0x002f2880: unknown op=0x00 raw=0x00031843
  // 0x002f2884: unknown op=0x00 raw=0x00c3182b
  // 0x002f2888: bne $v1, $zero, -> 0x002f2860
  // 0x002f288c: nop
}
