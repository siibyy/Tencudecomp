// Tenchu Wrath of Heaven PS2 - FUN_00150570 size 64
int FUN_00150570(){
  // 0x00150570: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00150574: beq $zero, $zero, -> 0x001505b0
  // 0x00150578: nop
  // 0x0015057c: sll $t0, $a3, 2
  // 0x00150580: sll $v1, $a0, 5
  // 0x00150584: addu $v1, $a2, $v1
  // 0x00150588: addu $v1, $v1, $t0
  // 0x0015058c: lwc2 $vf0, 0($v1) // VU PS2
  // 0x00150590: COP1 FPU 0x46006042 // hitung 3D
  // 0x00150594: sll $v1, $a1, 5
  // 0x00150598: addu $v1, $a2, $v1
  // 0x0015059c: addu $v1, $v1, $t0
  // 0x001505a0: lwc2 $vf0, 0($v1) // VU PS2
  // 0x001505a4: COP1 FPU 0x46010000 // hitung 3D
  // 0x001505a8: swc1 $f0, 0($v1) // FPU float
  // 0x001505ac: addiu $a3, $a3, 1
}
