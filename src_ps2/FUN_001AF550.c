// Tenchu Wrath of Heaven PS2 - FUN_001AF550 size 64
int FUN_001AF550(){
  // 0x001af550: addiu $sp, $sp, -80
  // 0x001af554: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001af558: VU/COP2 0x7fb20030
  // 0x001af55c: VU/COP2 0x7fb10020
  // 0x001af560: VU/COP2 0x7fb00010
  // 0x001af564: swc1 $f21, 4($sp) // FPU float
  // 0x001af568: swc1 $f20, 0($sp) // FPU float
  // 0x001af56c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001af570: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001af574: COP1 FPU 0x46006546 // hitung 3D
  // 0x001af578: COP1 FPU 0x46006d06 // hitung 3D
  // 0x001af57c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001af580: lui $a0, 0x001b
  // 0x001af584: addiu $a0, $a0, -2496
  // 0x001af588: addiu $a1, $zero, 23000
  // 0x001af58c: addiu $a2, $zero, 608
}
