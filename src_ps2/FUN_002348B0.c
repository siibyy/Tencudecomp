// Tenchu Wrath of Heaven PS2 - FUN_002348B0 size 64
int FUN_002348B0(){
  // 0x002348b0: addiu $sp, $sp, -128
  // 0x002348b4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002348b8: VU/COP2 0x7fb50060
  // 0x002348bc: VU/COP2 0x7fb40050
  // 0x002348c0: VU/COP2 0x7fb30040
  // 0x002348c4: VU/COP2 0x7fb20030
  // 0x002348c8: VU/COP2 0x7fb10020
  // 0x002348cc: VU/COP2 0x7fb00010
  // 0x002348d0: swc1 $f20, 0($sp) // FPU float
  // 0x002348d4: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002348d8: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002348dc: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x002348e0: COP1 FPU 0x46006506 // hitung 3D
  // 0x002348e4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002348e8: lw $v0, -28832($gp)
  // 0x002348ec: bne $v0, $zero, -> 0x00234900
}
