// Tenchu Wrath of Heaven PS2 - FUN_00266310 size 64
int FUN_00266310(){
  // 0x00266310: addiu $sp, $sp, -192
  // 0x00266314: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00266318: VU/COP2 0x7fb30040
  // 0x0026631c: VU/COP2 0x7fb20030
  // 0x00266320: VU/COP2 0x7fb10020
  // 0x00266324: VU/COP2 0x7fb00010
  // 0x00266328: swc1 $f20, 0($sp) // FPU float
  // 0x0026632c: sw $a0, 96($sp)
  // 0x00266330: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00266334: COP1 FPU 0x46006506 // hitung 3D
  // 0x00266338: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0026633c: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00266340: lh $v1, -28656($gp)
  // 0x00266344: addiu $v0, $zero, 128
  // 0x00266348: bne $v1, $v0, -> 0x0026635c
  // 0x0026634c: nop
}
