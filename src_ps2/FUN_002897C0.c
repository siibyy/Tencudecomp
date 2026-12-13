// Tenchu Wrath of Heaven PS2 - FUN_002897C0 size 64
int FUN_002897C0(){
  // 0x002897c0: addiu $sp, $sp, -880
  // 0x002897c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002897c8: VU/COP2 0x7fb20030
  // 0x002897cc: VU/COP2 0x7fb10020
  // 0x002897d0: VU/COP2 0x7fb00010
  // 0x002897d4: swc1 $f21, 4($sp) // FPU float
  // 0x002897d8: swc1 $f20, 0($sp) // FPU float
  // 0x002897dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002897e0: COP1 FPU 0x46006546 // hitung 3D
  // 0x002897e4: COP1 FPU 0x4480a000 // hitung 3D
  // 0x002897e8: sw $zero, 876($sp)
  // 0x002897ec: addiu $a0, $s0, 32
  // 0x002897f0: addiu $a1, $s0, 160
  // 0x002897f4: addiu $a2, $zero, 1
  // 0x002897f8: jal 0x00269820
  // 0x002897fc: nop
}
