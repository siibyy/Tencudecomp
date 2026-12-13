// Tenchu Wrath of Heaven PS2 - FUN_002DE720 size 64
int FUN_002DE720(){
  // 0x002de720: addiu $sp, $sp, -48
  // 0x002de724: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002de728: VU/COP2 0x7fb10010
  // 0x002de72c: VU/COP2 0x7fb00000
  // 0x002de730: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002de734: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002de738: lhu $v0, 26($a0)
  // 0x002de73c: andi $v0, $v0, 0x0001
  // 0x002de740: beq $v0, $zero, -> 0x002de750
  // 0x002de744: nop
  // 0x002de748: jal 0x002de4c0
  // 0x002de74c: nop
  // 0x002de750: lwc2 $vf1, 12($s1) // VU PS2
  // 0x002de754: lwc2 $vf0, 8($s1) // VU PS2
  // 0x002de758: COP1 FPU 0x46010000 // hitung 3D
  // 0x002de75c: swc1 $f0, 8($s1) // FPU float
}
