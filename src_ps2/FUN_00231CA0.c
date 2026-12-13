// Tenchu Wrath of Heaven PS2 - FUN_00231CA0 size 64
int FUN_00231CA0(){
  // 0x00231ca0: addiu $sp, $sp, -240
  // 0x00231ca4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00231ca8: VU/COP2 0x7fb30030
  // 0x00231cac: VU/COP2 0x7fb20020
  // 0x00231cb0: VU/COP2 0x7fb10010
  // 0x00231cb4: VU/COP2 0x7fb00000
  // 0x00231cb8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00231cbc: lw $v1, 36($a0)
  // 0x00231cc0: lwc2 $vf0, 44($v1) // VU PS2
  // 0x00231cc4: COP1 FPU 0x46800060 // hitung 3D
  // 0x00231cc8: lui $at, 0x0164
  // 0x00231ccc: lwc2 $vf0, -20824($at) // VU PS2
  // 0x00231cd0: COP1 FPU 0x46000842 // hitung 3D
  // 0x00231cd4: lui $v1, 0x4000
  // 0x00231cd8: COP1 FPU 0x44830000 // hitung 3D
  // 0x00231cdc: nop
}
