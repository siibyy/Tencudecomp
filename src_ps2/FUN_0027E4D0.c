// Tenchu Wrath of Heaven PS2 - FUN_0027E4D0 size 64
int FUN_0027E4D0(){
  // 0x0027e4d0: addiu $sp, $sp, -96
  // 0x0027e4d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027e4d8: VU/COP2 0x7fb10020
  // 0x0027e4dc: VU/COP2 0x7fb00010
  // 0x0027e4e0: swc1 $f22, 8($sp) // FPU float
  // 0x0027e4e4: swc1 $f21, 4($sp) // FPU float
  // 0x0027e4e8: swc1 $f20, 0($sp) // FPU float
  // 0x0027e4ec: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027e4f0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027e4f4: COP1 FPU 0x4480a000 // hitung 3D
  // 0x0027e4f8: nop
  // 0x0027e4fc: COP1 FPU 0x4600a546 // hitung 3D
  // 0x0027e500: lw $v0, 792($a0)
  // 0x0027e504: andi $v0, $v0, 0x0008
  // 0x0027e508: beq $v0, $zero, -> 0x0027e578
  // 0x0027e50c: nop
}
