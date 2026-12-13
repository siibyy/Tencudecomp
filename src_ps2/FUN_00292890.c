// Tenchu Wrath of Heaven PS2 - FUN_00292890 size 64
int FUN_00292890(){
  // 0x00292890: addiu $sp, $sp, -80
  // 0x00292894: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00292898: VU/COP2 0x7fb10020
  // 0x0029289c: VU/COP2 0x7fb00010
  // 0x002928a0: swc1 $f22, 8($sp) // FPU float
  // 0x002928a4: swc1 $f21, 4($sp) // FPU float
  // 0x002928a8: swc1 $f20, 0($sp) // FPU float
  // 0x002928ac: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002928b0: addiu $s0, $zero, 1
  // 0x002928b4: lw $v0, 168($a0)
  // 0x002928b8: lwc2 $vf12, 52($v0) // VU PS2
  // 0x002928bc: jal 0x00151c50
  // 0x002928c0: nop
  // 0x002928c4: COP1 FPU 0x46000506 // hitung 3D
  // 0x002928c8: lw $v0, 168($s1)
  // 0x002928cc: lwc2 $vf0, 64($v0) // VU PS2
}
