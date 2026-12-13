// Tenchu Wrath of Heaven PS2 - FUN_001BC3C0 size 64
int FUN_001BC3C0(){
  // 0x001bc3c0: addiu $sp, $sp, -96
  // 0x001bc3c4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001bc3c8: VU/COP2 0x7fb30040
  // 0x001bc3cc: VU/COP2 0x7fb20030
  // 0x001bc3d0: VU/COP2 0x7fb10020
  // 0x001bc3d4: VU/COP2 0x7fb00010
  // 0x001bc3d8: swc1 $f20, 0($sp) // FPU float
  // 0x001bc3dc: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001bc3e0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001bc3e4: COP1 FPU 0x46006506 // hitung 3D
  // 0x001bc3e8: lwc2 $vf1, 4($a1) // VU PS2
  // 0x001bc3ec: addiu $s1, $zero, 2
  // 0x001bc3f0: beq $zero, $zero, -> 0x001bc42c
  // 0x001bc3f4: nop
  // 0x001bc3f8: lui $v0, 0x3dcc
  // 0x001bc3fc: ori $v0, $v0, 0xcccd
}
