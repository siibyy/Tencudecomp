// Tenchu Wrath of Heaven PS2 - FUN_00338AA0 size 64
int FUN_00338AA0(){
  // 0x00338aa0: addiu $sp, $sp, -32
  // 0x00338aa4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00338aa8: addiu $v0, $a0, 48
  // 0x00338aac: lq $t0, 48($a0) // PS2 128-bit
  // 0x00338ab0: VU/COP2 0x7ca80000
  // 0x00338ab4: addiu $a2, $sp, 16
  // 0x00338ab8: addiu $v1, $a0, 64
  // 0x00338abc: ldc1 $f8, 0($v1) // FPU double
  // 0x00338ac0: ldc1 $f9, 0($v0) // FPU double
  // 0x00338ac4: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x00338ac8: lwu $t1, 0($a2) // PS2 LWU
  // 0x00338acc: addiu $v0, $a1, 16
  // 0x00338ad0: ldc1 $f8, 0($v1) // FPU double
  // 0x00338ad4: ldc1 $f9, 0($a2) // FPU double
  // 0x00338ad8: COP2 VU 0x4be84a68 // Vector Unit PS2
  // 0x00338adc: lwu $t1, 0($v0) // PS2 LWU
}
