// Tenchu Wrath of Heaven PS2 - FUN_00283D20 size 64
int FUN_00283D20(){
  // 0x00283d20: addiu $sp, $sp, -448
  // 0x00283d24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00283d28: VU/COP2 0x7fb20030
  // 0x00283d2c: VU/COP2 0x7fb10020
  // 0x00283d30: VU/COP2 0x7fb00010
  // 0x00283d34: swc1 $f21, 4($sp) // FPU float
  // 0x00283d38: swc1 $f20, 0($sp) // FPU float
  // 0x00283d3c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00283d40: addiu $s0, $s2, 1744
  // 0x00283d44: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00283d48: lwc2 $vf0, 624($a0) // VU PS2
  // 0x00283d4c: swc1 $f0, 320($sp) // FPU float
  // 0x00283d50: lwc2 $vf0, 632($a0) // VU PS2
  // 0x00283d54: swc1 $f0, 328($sp) // FPU float
  // 0x00283d58: COP1 FPU 0x44800800 // hitung 3D
  // 0x00283d5c: sw $zero, 332($sp)
}
