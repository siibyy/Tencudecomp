// Tenchu Wrath of Heaven PS2 - FUN_00103D18 size 64
int FUN_00103D18(){
  // 0x00103d18: ldc1 $f4, 0($a1) // FPU double
  // 0x00103d1c: ldc1 $f5, 16($a1) // FPU double
  // 0x00103d20: ldc1 $f6, 32($a1) // FPU double
  // 0x00103d24: ldc1 $f7, 48($a1) // FPU double
  // 0x00103d28: addiu $a3, $zero, 4
  // 0x00103d2c: ldc1 $f8, 0($a2) // FPU double
  // 0x00103d30: COP2 VU 0x4be821bc // Vector Unit PS2
  // 0x00103d34: COP2 VU 0x4be828bd // Vector Unit PS2
  // 0x00103d38: COP2 VU 0x4be830be // Vector Unit PS2
  // 0x00103d3c: COP2 VU 0x4be83a4b // Vector Unit PS2
  // 0x00103d40: lwu $t1, 0($a0) // PS2 LWU
  // 0x00103d44: addi $a3, $a3, -1
  // 0x00103d48: addi $a2, $a2, 16
  // 0x00103d4c: bne $zero, $a3, -> 0x00103d2c
  // 0x00103d50: addi $a0, $a0, 16
  // 0x00103d54: jr $ra
}
