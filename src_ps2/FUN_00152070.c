// Tenchu Wrath of Heaven PS2 - FUN_00152070 size 64
int FUN_00152070(){
  // 0x00152070: addiu $sp, $sp, -32
  // 0x00152074: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00152078: addiu $v0, $sp, 16
  // 0x0015207c: ldc1 $f8, 0($a1) // FPU double
  // 0x00152080: ldc1 $f9, 0($a0) // FPU double
  // 0x00152084: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x00152088: lwu $t1, 0($v0) // PS2 LWU
  // 0x0015208c: lwc2 $vf12, 16($sp) // VU PS2
  // 0x00152090: lwc2 $vf13, 24($sp) // VU PS2
  // 0x00152094: jal 0x00152040
  // 0x00152098: nop
  // 0x0015209c: COP1 FPU 0x46000306 // hitung 3D
  // 0x001520a0: jal 0x00151c50
  // 0x001520a4: nop
  // 0x001520a8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001520ac: addiu $sp, $sp, 32
}
