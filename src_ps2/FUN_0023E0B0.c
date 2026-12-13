// Tenchu Wrath of Heaven PS2 - FUN_0023E0B0 size 64
int FUN_0023E0B0(){
  // 0x0023e0b0: addiu $sp, $sp, -96
  // 0x0023e0b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0023e0b8: VU/COP2 0x7fb30040
  // 0x0023e0bc: VU/COP2 0x7fb20030
  // 0x0023e0c0: VU/COP2 0x7fb10020
  // 0x0023e0c4: VU/COP2 0x7fb00010
  // 0x0023e0c8: swc1 $f20, 0($sp) // FPU float
  // 0x0023e0cc: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0023e0d0: COP1 FPU 0x46006506 // hitung 3D
  // 0x0023e0d4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0023e0d8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0023e0dc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0023e0e0: jal 0x0023bf10
  // 0x0023e0e4: nop
  // 0x0023e0e8: bne $v0, $zero, -> 0x0023e0fc
  // 0x0023e0ec: nop
}
