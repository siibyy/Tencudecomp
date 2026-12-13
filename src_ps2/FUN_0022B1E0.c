// Tenchu Wrath of Heaven PS2 - FUN_0022B1E0 size 64
int FUN_0022B1E0(){
  // 0x0022b1e0: addiu $sp, $sp, -32
  // 0x0022b1e4: lq $t0, 0($a1) // PS2 128-bit
  // 0x0022b1e8: VU/COP2 0x7c880000
  // 0x0022b1ec: addiu $v1, $a1, 16
  // 0x0022b1f0: lq $t0, 16($a1) // PS2 128-bit
  // 0x0022b1f4: VU/COP2 0x7c880010
  // 0x0022b1f8: addiu $a2, $a1, 32
  // 0x0022b1fc: lq $t0, 32($a1) // PS2 128-bit
  // 0x0022b200: VU/COP2 0x7c880020
  // 0x0022b204: lq $t0, 48($a1) // PS2 128-bit
  // 0x0022b208: VU/COP2 0x7c880040
  // 0x0022b20c: addiu $a3, $sp, 0
  // 0x0022b210: ldc1 $f8, 0($v1) // FPU double
  // 0x0022b214: ldc1 $f9, 0($a1) // FPU double
  // 0x0022b218: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x0022b21c: lwu $t1, 0($a3) // PS2 LWU
}
