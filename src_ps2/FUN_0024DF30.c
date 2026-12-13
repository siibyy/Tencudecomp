// Tenchu Wrath of Heaven PS2 - FUN_0024DF30 size 64
int FUN_0024DF30(){
  // 0x0024df30: addiu $sp, $sp, -32
  // 0x0024df34: addiu $v1, $sp, 0
  // 0x0024df38: ldc1 $f8, 0($a3) // FPU double
  // 0x0024df3c: ldc1 $f9, 0($a1) // FPU double
  // 0x0024df40: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x0024df44: lwu $t1, 0($v1) // PS2 LWU
  // 0x0024df48: addiu $a1, $sp, 16
  // 0x0024df4c: ldc1 $f8, 0($a3) // FPU double
  // 0x0024df50: ldc1 $f9, 0($a2) // FPU double
  // 0x0024df54: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x0024df58: lwu $t1, 0($a1) // PS2 LWU
  // 0x0024df5c: COP1 FPU 0x44800800 // hitung 3D
  // 0x0024df60: sw $zero, 20($sp)
  // 0x0024df64: sw $zero, 4($sp)
  // 0x0024df68: ldc1 $f8, 0($v1) // FPU double
  // 0x0024df6c: ldc1 $f9, 0($a1) // FPU double
}
