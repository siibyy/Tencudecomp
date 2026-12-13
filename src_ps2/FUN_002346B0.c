// Tenchu Wrath of Heaven PS2 - FUN_002346B0 size 64
int FUN_002346B0(){
  // 0x002346b0: addiu $sp, $sp, -112
  // 0x002346b4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002346b8: VU/COP2 0x7fb40050
  // 0x002346bc: VU/COP2 0x7fb30040
  // 0x002346c0: VU/COP2 0x7fb20030
  // 0x002346c4: VU/COP2 0x7fb10020
  // 0x002346c8: VU/COP2 0x7fb00010
  // 0x002346cc: swc1 $f20, 0($sp) // FPU float
  // 0x002346d0: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002346d4: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002346d8: COP1 FPU 0x46006506 // hitung 3D
  // 0x002346dc: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002346e0: lw $v0, -28828($gp)
  // 0x002346e4: bne $v0, $zero, -> 0x002346f8
  // 0x002346e8: nop
  // 0x002346ec: daddu $v0, $zero, $zero // 64-bit PS2
}
