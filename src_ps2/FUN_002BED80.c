// Tenchu Wrath of Heaven PS2 - FUN_002BED80 size 64
int FUN_002BED80(){
  // 0x002bed80: sll $v0, $a0, 3
  // 0x002bed84: subu $v0, $v0, $a0
  // 0x002bed88: sll $v1, $v0, 2
  // 0x002bed8c: lui $v0, 0x0164
  // 0x002bed90: addiu $v0, $v0, -23504
  // 0x002bed94: addu $v0, $v0, $v1
  // 0x002bed98: lhu $a1, 14($v0)
  // 0x002bed9c: addiu $a0, $zero, 150
  // 0x002beda0: movz $a0, $zero, $a1 // pindah kalau nol
  // 0x002beda4: sll $v1, $a1, 4
  // 0x002beda8: subu $v1, $v1, $a1
  // 0x002bedac: sll $a2, $v1, 1
  // 0x002bedb0: addu $v1, $a2, $a0
  // 0x002bedb4: addiu $a0, $zero, 450
  // 0x002bedb8: subu $v1, $a0, $v1
  // 0x002bedbc: bgez $v1, -> 0x002bedd0
}
