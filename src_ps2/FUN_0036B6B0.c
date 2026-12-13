// Tenchu Wrath of Heaven PS2 - FUN_0036B6B0 size 64
int FUN_0036B6B0(){
  // 0x0036b6b0: addiu $sp, $sp, -64
  // 0x0036b6b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0036b6b8: VU/COP2 0x7fb10020
  // 0x0036b6bc: VU/COP2 0x7fb00010
  // 0x0036b6c0: swc1 $f20, 0($sp) // FPU float
  // 0x0036b6c4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0036b6c8: COP1 FPU 0x46006506 // hitung 3D
  // 0x0036b6cc: lui $a0, 0x0037
  // 0x0036b6d0: addiu $a0, $a0, -19616
  // 0x0036b6d4: addiu $a1, $zero, 9300
  // 0x0036b6d8: addiu $a2, $zero, 208
  // 0x0036b6dc: lui $a3, 0x0047
  // 0x0036b6e0: addiu $a3, $a3, 29728
  // 0x0036b6e4: jal 0x002e37c0
  // 0x0036b6e8: nop
  // 0x0036b6ec: daddu $s0, $v0, $zero // 64-bit PS2
}
