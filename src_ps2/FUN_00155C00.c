// Tenchu Wrath of Heaven PS2 - FUN_00155C00 size 64
int FUN_00155C00(){
  // 0x00155c00: addiu $sp, $sp, -128
  // 0x00155c04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00155c08: VU/COP2 0x7fb00000
  // 0x00155c0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00155c10: addiu $a1, $sp, 32
  // 0x00155c14: addiu $v1, $s0, 64
  // 0x00155c18: ldc1 $f8, 0($v1) // FPU double
  // 0x00155c1c: ldc1 $f9, 0($s0) // FPU double
  // 0x00155c20: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x00155c24: lwu $t1, 0($a1) // PS2 LWU
  // 0x00155c28: addiu $v1, $sp, 48
  // 0x00155c2c: ldc1 $f8, 0($a1) // FPU double
  // 0x00155c30: COP2 VU 0x4be8422a // Vector Unit PS2
  // 0x00155c34: lwu $t0, 0($v1) // PS2 LWU
  // 0x00155c38: ldc1 $f8, 0($a1) // FPU double
  // 0x00155c3c: COP2 VU 0x4bc8426a // Vector Unit PS2
}
