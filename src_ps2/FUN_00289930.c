// Tenchu Wrath of Heaven PS2 - FUN_00289930 size 64
int FUN_00289930(){
  // 0x00289930: addiu $sp, $sp, -880
  // 0x00289934: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00289938: VU/COP2 0x7fb20030
  // 0x0028993c: VU/COP2 0x7fb10020
  // 0x00289940: VU/COP2 0x7fb00010
  // 0x00289944: swc1 $f21, 4($sp) // FPU float
  // 0x00289948: swc1 $f20, 0($sp) // FPU float
  // 0x0028994c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00289950: COP1 FPU 0x46006546 // hitung 3D
  // 0x00289954: COP1 FPU 0x4480a000 // hitung 3D
  // 0x00289958: sw $zero, 876($sp)
  // 0x0028995c: addiu $a0, $s0, 32
  // 0x00289960: addiu $a1, $s0, 160
  // 0x00289964: addiu $a2, $zero, 1
  // 0x00289968: jal 0x00269820
  // 0x0028996c: nop
}
