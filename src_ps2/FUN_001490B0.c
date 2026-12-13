// Tenchu Wrath of Heaven PS2 - FUN_001490B0 size 64
int FUN_001490B0(){
  // 0x001490b0: addiu $sp, $sp, -96
  // 0x001490b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001490b8: VU/COP2 0x7fb30040
  // 0x001490bc: VU/COP2 0x7fb20030
  // 0x001490c0: VU/COP2 0x7fb10020
  // 0x001490c4: VU/COP2 0x7fb00010
  // 0x001490c8: swc1 $f20, 0($sp) // FPU float
  // 0x001490cc: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001490d0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001490d4: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001490d8: COP1 FPU 0x46006506 // hitung 3D
  // 0x001490dc: lui $a0, 0x0015
  // 0x001490e0: addiu $a0, $a0, -29024
  // 0x001490e4: addiu $a1, $zero, 23000
  // 0x001490e8: addiu $a2, $zero, 176
  // 0x001490ec: lui $a3, 0x0047
}
