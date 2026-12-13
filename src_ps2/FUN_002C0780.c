// Tenchu Wrath of Heaven PS2 - FUN_002C0780 size 64
int FUN_002C0780(){
  // 0x002c0780: addiu $sp, $sp, -48
  // 0x002c0784: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002c0788: VU/COP2 0x7fb10010
  // 0x002c078c: VU/COP2 0x7fb00000
  // 0x002c0790: lw $v1, -28784($gp)
  // 0x002c0794: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002c0798: addiu $v0, $zero, 2240
  // 0x002c079c: movz $s0, $v0, $v1 // pindah kalau nol
  // 0x002c07a0: jal 0x002b5e30
  // 0x002c07a4: nop
  // 0x002c07a8: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x002c07ac: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002c07b0: ori $a1, $zero, 0x8007
  // 0x002c07b4: lui $a2, 0x1000
  // 0x002c07b8: addiu $a3, $zero, 14
  // 0x002c07bc: daddu $t0, $zero, $zero // 64-bit PS2
}
