// Tenchu Wrath of Heaven PS2 - FUN_0019E550 size 64
int FUN_0019E550(){
  // 0x0019e550: addiu $sp, $sp, -176
  // 0x0019e554: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0019e558: lwc2 $vf1, 0($a1) // VU PS2
  // 0x0019e55c: lwc2 $vf0, 24($a1) // VU PS2
  // 0x0019e560: COP1 FPU 0x46000801 // hitung 3D
  // 0x0019e564: COP1 FPU 0x44020000 // hitung 3D
  // 0x0019e568: nop
  // 0x0019e56c: COP2 VU 0x48a24000 // Vector Unit PS2
  // 0x0019e570: COP2 VU 0x4b08417d // Vector Unit PS2
  // 0x0019e574: COP2 VU 0x48224000 // Vector Unit PS2
  // 0x0019e578: addiu $v0, $v0, 32767
  // 0x0019e57c: addiu $v0, $v0, 1
  // 0x0019e580: sw $v0, 48($sp)
  // 0x0019e584: sw $v0, 16($sp)
  // 0x0019e588: lwc2 $vf1, 0($a1) // VU PS2
  // 0x0019e58c: lwc2 $vf0, 24($a1) // VU PS2
}
