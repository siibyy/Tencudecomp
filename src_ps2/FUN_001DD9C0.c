// Tenchu Wrath of Heaven PS2 - FUN_001DD9C0 size 64
int FUN_001DD9C0(){
  // 0x001dd9c0: addiu $sp, $sp, -48
  // 0x001dd9c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dd9c8: VU/COP2 0x7fb00010
  // 0x001dd9cc: swc1 $f21, 4($sp) // FPU float
  // 0x001dd9d0: swc1 $f20, 0($sp) // FPU float
  // 0x001dd9d4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dd9d8: COP1 FPU 0x46006546 // hitung 3D
  // 0x001dd9dc: COP1 FPU 0x46006d06 // hitung 3D
  // 0x001dd9e0: lui $at, 0x0164
  // 0x001dd9e4: lhu $v1, -23488($at)
  // 0x001dd9e8: addiu $v0, $zero, 1
  // 0x001dd9ec: beq $v1, $v0, -> 0x001dda00
  // 0x001dd9f0: nop
  // 0x001dd9f4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001dd9f8: beq $zero, $zero, -> 0x001dda50
  // 0x001dd9fc: nop
}
