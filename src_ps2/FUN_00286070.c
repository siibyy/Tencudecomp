// Tenchu Wrath of Heaven PS2 - FUN_00286070 size 64
int FUN_00286070(){
  // 0x00286070: addiu $sp, $sp, -208
  // 0x00286074: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00286078: VU/COP2 0x7fb20030
  // 0x0028607c: VU/COP2 0x7fb10020
  // 0x00286080: VU/COP2 0x7fb00010
  // 0x00286084: swc1 $f22, 8($sp) // FPU float
  // 0x00286088: swc1 $f21, 4($sp) // FPU float
  // 0x0028608c: swc1 $f20, 0($sp) // FPU float
  // 0x00286090: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00286094: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00286098: COP1 FPU 0x46006586 // hitung 3D
  // 0x0028609c: addiu $s0, $s2, 1744
  // 0x002860a0: lwc2 $vf0, 8($a1) // VU PS2
  // 0x002860a4: COP1 FPU 0x460c0500 // hitung 3D
  // 0x002860a8: jal 0x0023bf10
  // 0x002860ac: nop
}
