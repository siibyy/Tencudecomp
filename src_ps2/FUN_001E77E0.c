// Tenchu Wrath of Heaven PS2 - FUN_001E77E0 size 64
int FUN_001E77E0(){
  // 0x001e77e0: addiu $sp, $sp, -64
  // 0x001e77e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e77e8: VU/COP2 0x7fb10020
  // 0x001e77ec: VU/COP2 0x7fb00010
  // 0x001e77f0: swc1 $f20, 0($sp) // FPU float
  // 0x001e77f4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e77f8: COP1 FPU 0x46006506 // hitung 3D
  // 0x001e77fc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e7800: lui $a0, 0x001e
  // 0x001e7804: addiu $a0, $a0, 30896
  // 0x001e7808: addiu $a1, $zero, 23000
  // 0x001e780c: addiu $a2, $zero, 1808
  // 0x001e7810: lui $a3, 0x0047
  // 0x001e7814: addiu $a3, $a3, -1672
  // 0x001e7818: jal 0x002e37c0
  // 0x001e781c: nop
}
