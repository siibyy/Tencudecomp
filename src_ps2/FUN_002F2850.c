// Tenchu Wrath of Heaven PS2 - FUN_002F2850 size 64
int FUN_002F2850(){
  // 0x002f2850: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002f2854: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f2858: beq $zero, $zero, -> 0x002f2870
  // 0x002f285c: nop
  // 0x002f2860: lhu $v1, 0($a0)
  // 0x002f2864: addiu $a0, $a0, 2
  // 0x002f2868: xor $v0, $v0, $v1
  // 0x002f286c: addiu $a2, $a2, 1
