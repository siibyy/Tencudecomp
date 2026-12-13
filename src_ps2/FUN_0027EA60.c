// Tenchu Wrath of Heaven PS2 - FUN_0027EA60 size 64
int FUN_0027EA60(){
  // 0x0027ea60: addiu $sp, $sp, -96
  // 0x0027ea64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027ea68: VU/COP2 0x7fb10020
  // 0x0027ea6c: VU/COP2 0x7fb00010
  // 0x0027ea70: swc1 $f21, 4($sp) // FPU float
  // 0x0027ea74: swc1 $f20, 0($sp) // FPU float
  // 0x0027ea78: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027ea7c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027ea80: COP1 FPU 0x4480a000 // hitung 3D
  // 0x0027ea84: addiu $a0, $s1, 32
  // 0x0027ea88: addiu $a1, $s1, 160
  // 0x0027ea8c: addiu $a2, $zero, 1
  // 0x0027ea90: jal 0x00269820
  // 0x0027ea94: nop
  // 0x0027ea98: addiu $a0, $sp, 64
  // 0x0027ea9c: addiu $a1, $s1, 160
}
