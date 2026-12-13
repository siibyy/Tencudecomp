// Tenchu Wrath of Heaven PS2 - FUN_001B1D00 size 64
int FUN_001B1D00(){
  // 0x001b1d00: addiu $sp, $sp, -80
  // 0x001b1d04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b1d08: VU/COP2 0x7fb20030
  // 0x001b1d0c: VU/COP2 0x7fb10020
  // 0x001b1d10: VU/COP2 0x7fb00010
  // 0x001b1d14: swc1 $f20, 0($sp) // FPU float
  // 0x001b1d18: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b1d1c: COP1 FPU 0x46006506 // hitung 3D
  // 0x001b1d20: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b1d24: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001b1d28: lui $a0, 0x001b
  // 0x001b1d2c: addiu $a0, $a0, 7680
  // 0x001b1d30: addiu $a1, $zero, 23000
  // 0x001b1d34: addiu $a2, $zero, 160
  // 0x001b1d38: lui $a3, 0x0047
  // 0x001b1d3c: addiu $a3, $a3, -2624
}
