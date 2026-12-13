// Tenchu Wrath of Heaven PS2 - FUN_0020F540 size 64
int FUN_0020F540(){
  // 0x0020f540: unknown op=0x25 raw=0x94830178
  // 0x0020f544: addiu $v0, $zero, 43
  // 0x0020f548: beq $v1, $v0, -> 0x0020f564
  // 0x0020f54c: nop
  // 0x0020f550: addiu $v0, $zero, 54
  // 0x0020f554: beq $v1, $v0, -> 0x0020f564
  // 0x0020f558: nop
  // 0x0020f55c: beq $zero, $zero, -> 0x0020f56c
  // 0x0020f560: nop
  // 0x0020f564: beq $zero, $zero, -> 0x0020f570
  // 0x0020f568: nop
  // 0x0020f56c: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0020f570: daddu $v0, $a2, $zero // 64-bit PS2
  // 0x0020f574: jr $ra
  // 0x0020f578: nop
  // 0x0020f57c: nop
}
