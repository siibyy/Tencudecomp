// Tenchu Wrath of Heaven PS2 - FUN_00231190 size 64
int FUN_00231190(){
  // 0x00231190: addiu $sp, $sp, -192
  // 0x00231194: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00231198: VU/COP2 0x7fb00000
  // 0x0023119c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002311a0: addiu $v1, $zero, 1
  // 0x002311a4: lwc2 $vf0, 44($a0) // VU PS2
  // 0x002311a8: COP1 FPU 0x46800020 // hitung 3D
  // 0x002311ac: lui $at, 0x0164
  // 0x002311b0: lwc2 $vf2, -20824($at) // VU PS2
  // 0x002311b4: COP1 FPU 0x46020042 // hitung 3D
  // 0x002311b8: lui $v0, 0x4000
  // 0x002311bc: COP1 FPU 0x44820000 // hitung 3D
  // 0x002311c0: nop
  // 0x002311c4: COP1 FPU 0x46010002 // hitung 3D
  // 0x002311c8: COP1 FPU 0x44020000 // hitung 3D
  // 0x002311cc: nop
}
