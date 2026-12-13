// Tenchu Wrath of Heaven PS2 - FUN_00236830 size 64
int FUN_00236830(){
  // 0x00236830: addiu $sp, $sp, -48
  // 0x00236834: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00236838: VU/COP2 0x7fb00010
  // 0x0023683c: swc1 $f20, 0($sp) // FPU float
  // 0x00236840: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00236844: COP1 FPU 0x46006506 // hitung 3D
  // 0x00236848: beq $s0, $zero, -> 0x002369c4
  // 0x0023684c: nop
  // 0x00236850: lw $v1, -31048($gp)
  // 0x00236854: beq $v1, $s0, -> 0x00236868
  // 0x00236858: nop
  // 0x0023685c: lw $v1, -31044($gp)
  // 0x00236860: bne $v1, $s0, -> 0x002369c4
  // 0x00236864: nop
  // 0x00236868: lw $v1, 868($s0)
  // 0x0023686c: lhu $a0, 164($v1)
}
