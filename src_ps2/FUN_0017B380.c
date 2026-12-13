// Tenchu Wrath of Heaven PS2 - FUN_0017B380 size 64
int FUN_0017B380(){
  // 0x0017b380: lui $at, 0x0164
  // 0x0017b384: lhu $a1, -23488($at)
  // 0x0017b388: slti $at, $a1, 3
  // 0x0017b38c: movz $a1, $zero, $at // pindah kalau nol
  // 0x0017b390: sll $v1, $a1, 3
  // 0x0017b394: subu $v1, $v1, $a1
  // 0x0017b398: sll $a1, $v1, 4
  // 0x0017b39c: lui $v1, 0x0039
  // 0x0017b3a0: addiu $v1, $v1, 12352
  // 0x0017b3a4: addu $a1, $v1, $a1
  // 0x0017b3a8: lh $v1, -28668($gp)
  // 0x0017b3ac: sll $v1, $v1, 2
  // 0x0017b3b0: addu $v1, $v1, $a1
  // 0x0017b3b4: addu $v1, $a0, $v1
  // 0x0017b3b8: lb $v1, 0($v1)
  // 0x0017b3bc: sw $v1, -32064($gp)
}
