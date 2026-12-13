// Tenchu Wrath of Heaven PS2 - FUN_0017BA80 size 64
int FUN_0017BA80(){
  // 0x0017ba80: addiu $sp, $sp, -448
  // 0x0017ba84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0017ba88: VU/COP2 0x7fb00000
  // 0x0017ba8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0017ba90: addiu $v0, $sp, 64
  // 0x0017ba94: lq $t0, 0($a0) // PS2 128-bit
  // 0x0017ba98: VU/COP2 0x7c480000
  // 0x0017ba9c: swc1 $f12, 96($sp) // FPU float
  // 0x0017baa0: sw $zero, 192($sp)
  // 0x0017baa4: lwc2 $vf0, 4($a0) // VU PS2
  // 0x0017baa8: COP1 FPU 0x46000007 // hitung 3D
  // 0x0017baac: swc1 $f0, 196($sp) // FPU float
  // 0x0017bab0: sw $zero, 200($sp)
  // 0x0017bab4: lui $v0, 0x3f80
  // 0x0017bab8: sw $v0, 204($sp)
  // 0x0017babc: addiu $a0, $sp, 32
}
