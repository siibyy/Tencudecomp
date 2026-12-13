// Tenchu Wrath of Heaven PS2 - FUN_002AB500 size 64
int FUN_002AB500(){
  // 0x002ab500: addiu $sp, $sp, -16
  // 0x002ab504: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ab508: lw $v0, 928($a0)
  // 0x002ab50c: lw $v0, 0($v0)
  // 0x002ab510: lwc2 $vf1, 64($v0) // VU PS2
  // 0x002ab514: lwc2 $vf0, 0($v0) // VU PS2
  // 0x002ab518: COP1 FPU 0x46000b01 // hitung 3D
  // 0x002ab51c: lwc2 $vf1, 72($v0) // VU PS2
  // 0x002ab520: lwc2 $vf0, 8($v0) // VU PS2
  // 0x002ab524: COP1 FPU 0x46000b41 // hitung 3D
  // 0x002ab528: COP1 FPU 0x44800000 // hitung 3D
  // 0x002ab52c: nop
  // 0x002ab530: COP1 FPU 0x460c0032 // hitung 3D
  // 0x002ab534: nop
  // 0x002ab538: COP1 FPU 0x4500000a // hitung 3D
  // 0x002ab53c: nop
}
