// Tenchu Wrath of Heaven PS2 - FUN_002865D0 size 64
int FUN_002865D0(){
  // 0x002865d0: addiu $sp, $sp, -64
  // 0x002865d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002865d8: VU/COP2 0x7fb10010
  // 0x002865dc: VU/COP2 0x7fb00000
  // 0x002865e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002865e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002865e8: addiu $v0, $sp, 48
  // 0x002865ec: ld $t0, 32($a0) // PS2 64-bit Load Doubleword
  // 0x002865f0: lw $t1, 40($a0)
  // 0x002865f4: sd $t0, 0($v0) // PS2 64-bit Store Doubleword
  // 0x002865f8: sw $t1, 8($v0)
  // 0x002865fc: lwc2 $vf1, 4($a1) // VU PS2
  // 0x00286600: lwc2 $vf0, 52($sp) // VU PS2
  // 0x00286604: COP1 FPU 0x46010000 // hitung 3D
  // 0x00286608: swc1 $f0, 52($sp) // FPU float
  // 0x0028660c: lwc2 $vf12, 0($a1) // VU PS2
}
