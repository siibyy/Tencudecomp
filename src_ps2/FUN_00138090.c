// Tenchu Wrath of Heaven PS2 - FUN_00138090 size 64
int FUN_00138090(){
  // 0x00138090: addiu $sp, $sp, -64
  // 0x00138094: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00138098: VU/COP2 0x7fb10020
  // 0x0013809c: VU/COP2 0x7fb00010
  // 0x001380a0: swc1 $f20, 0($sp) // FPU float
  // 0x001380a4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001380a8: COP1 FPU 0x46006506 // hitung 3D
  // 0x001380ac: lw $s0, 1156($a0)
  // 0x001380b0: swc1 $f12, 76($a0) // FPU float
  // 0x001380b4: sw $zero, 148($a0)
  // 0x001380b8: addiu $a0, $zero, -1
  // 0x001380bc: addiu $a1, $zero, 2
  // 0x001380c0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001380c4: addiu $a3, $s1, 592
  // 0x001380c8: jal 0x002a0a00
  // 0x001380cc: nop
}
