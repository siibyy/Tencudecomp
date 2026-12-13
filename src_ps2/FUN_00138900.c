// Tenchu Wrath of Heaven PS2 - FUN_00138900 size 64
int FUN_00138900(){
  // 0x00138900: addiu $sp, $sp, -64
  // 0x00138904: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00138908: VU/COP2 0x7fb10020
  // 0x0013890c: VU/COP2 0x7fb00010
  // 0x00138910: swc1 $f20, 0($sp) // FPU float
  // 0x00138914: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00138918: COP1 FPU 0x46006506 // hitung 3D
  // 0x0013891c: lw $s0, 1760($a0)
  // 0x00138920: addiu $a0, $zero, -1
  // 0x00138924: addiu $a1, $zero, 2
  // 0x00138928: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0013892c: addiu $a3, $s1, 592
  // 0x00138930: jal 0x002a0a00
  // 0x00138934: nop
  // 0x00138938: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0013893c: COP1 FPU 0x4600a306 // hitung 3D
}
