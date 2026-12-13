// Tenchu Wrath of Heaven PS2 - FUN_002FC910 size 64
int FUN_002FC910(){
  // 0x002fc910: lui $at, 0x0005
  // 0x002fc914: addu $at, $a0, $at
  // 0x002fc918: lw $v1, 8($at)
  // 0x002fc91c: lui $v0, 0x0005
  // 0x002fc920: ori $v0, $v0, 0x0004
  // 0x002fc924: addu $v0, $a0, $v0
  // 0x002fc928: lw $v0, 0($v0)
  // 0x002fc92c: subu $v0, $v1, $v0
  // 0x002fc930: slt $at, $a1, $v0 // 1 kalau rs < rt
  // 0x002fc934: movz $a1, $v0, $at // pindah kalau nol
  // 0x002fc938: lui $at, 0x0005
  // 0x002fc93c: addu $at, $a0, $at
  // 0x002fc940: lw $v0, 0($at)
  // 0x002fc944: addu $v0, $v0, $a1
  // 0x002fc948: div $v0, $v1
  // 0x002fc94c: nop
}
