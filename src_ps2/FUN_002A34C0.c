// Tenchu Wrath of Heaven PS2 - FUN_002A34C0 size 64
int FUN_002A34C0(){
  // 0x002a34c0: addiu $sp, $sp, -112
  // 0x002a34c4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002a34c8: VU/COP2 0x7fb40050
  // 0x002a34cc: VU/COP2 0x7fb30040
  // 0x002a34d0: VU/COP2 0x7fb20030
  // 0x002a34d4: VU/COP2 0x7fb10020
  // 0x002a34d8: VU/COP2 0x7fb00010
  // 0x002a34dc: swc1 $f20, 0($sp) // FPU float
  // 0x002a34e0: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002a34e4: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x002a34e8: COP1 FPU 0x46006506 // hitung 3D
  // 0x002a34ec: daddu $s2, $t1, $zero // 64-bit PS2
  // 0x002a34f0: sll $a0, $a0, 2
  // 0x002a34f4: addiu $v1, $gp, -28048
  // 0x002a34f8: addu $v1, $v1, $a0
  // 0x002a34fc: lw $s0, 0($v1)
}
