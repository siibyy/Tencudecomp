// Tenchu Wrath of Heaven PS2 - FUN_0023DAB0 size 64
int FUN_0023DAB0(){
  // 0x0023dab0: addiu $sp, $sp, -48
  // 0x0023dab4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023dab8: VU/COP2 0x7fb00010
  // 0x0023dabc: swc1 $f20, 0($sp) // FPU float
  // 0x0023dac0: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0023dac4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0023dac8: COP1 FPU 0x46006506 // hitung 3D
  // 0x0023dacc: bne $a1, $zero, -> 0x0023dae0
  // 0x0023dad0: nop
  // 0x0023dad4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023dad8: beq $zero, $zero, -> 0x0023dbf8
  // 0x0023dadc: nop
  // 0x0023dae0: lh $v1, 132($a1)
  // 0x0023dae4: slti $v0, $v1, 1000
  // 0x0023dae8: bne $v0, $zero, -> 0x0023dafc
  // 0x0023daec: nop
}
