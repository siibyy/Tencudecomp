// Tenchu Wrath of Heaven PS2 - FUN_001A7BF0 size 64
int FUN_001A7BF0(){
  // 0x001a7bf0: addiu $sp, $sp, -64
  // 0x001a7bf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a7bf8: VU/COP2 0x7fb10020
  // 0x001a7bfc: VU/COP2 0x7fb00010
  // 0x001a7c00: swc1 $f20, 0($sp) // FPU float
  // 0x001a7c04: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a7c08: COP1 FPU 0x46006506 // hitung 3D
  // 0x001a7c0c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a7c10: lui $a0, 0x001a
  // 0x001a7c14: addiu $a0, $a0, 31920
  // 0x001a7c18: addiu $a1, $zero, 22999
  // 0x001a7c1c: addiu $a2, $zero, 80
  // 0x001a7c20: lui $a3, 0x0047
  // 0x001a7c24: addiu $a3, $a3, -2760
  // 0x001a7c28: jal 0x002e37c0
  // 0x001a7c2c: nop
}
