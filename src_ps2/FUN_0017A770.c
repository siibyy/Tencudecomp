// Tenchu Wrath of Heaven PS2 - FUN_0017A770 size 64
int FUN_0017A770(){
  // 0x0017a770: addiu $sp, $sp, -16
  // 0x0017a774: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017a778: lw $v1, -29108($gp)
  // 0x0017a77c: bne $v1, $zero, -> 0x0017a890
  // 0x0017a780: nop
  // 0x0017a784: lui $at, 0x0164
  // 0x0017a788: lhu $v1, -23488($at)
  // 0x0017a78c: slti $at, $v1, 3
  // 0x0017a790: movz $v1, $zero, $at // pindah kalau nol
  // 0x0017a794: sll $v0, $v1, 3
  // 0x0017a798: subu $v0, $v0, $v1
  // 0x0017a79c: sll $v1, $v0, 4
  // 0x0017a7a0: lui $v0, 0x0039
  // 0x0017a7a4: addiu $v0, $v0, 10960
  // 0x0017a7a8: addu $v1, $v0, $v1
  // 0x0017a7ac: lh $v0, -28668($gp)
}
