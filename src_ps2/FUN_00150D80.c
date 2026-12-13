// Tenchu Wrath of Heaven PS2 - FUN_00150D80 size 64
int FUN_00150D80(){
  // 0x00150d80: ldc1 $f13, 0($a1) // FPU double
  // 0x00150d84: COP2 VU 0x4a000038 // Vector Unit PS2
  // 0x00150d88: nop
  // 0x00150d8c: COP2 VU 0x48400001 // Vector Unit PS2
  // 0x00150d90: lwu $a0, 0($a0) // PS2 LWU
  // 0x00150d94: lwu $a1, 16($a0) // PS2 LWU
  // 0x00150d98: lwu $a2, 32($a0) // PS2 LWU
  // 0x00150d9c: lwu $a3, 48($a0) // PS2 LWU
  // 0x00150da0: jr $ra
  // 0x00150da4: nop
  // 0x00150da8: nop
  // 0x00150dac: nop
  // 0x00150db0: addiu $sp, $sp, -96
  // 0x00150db4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00150db8: VU/COP2 0x7fb20030
  // 0x00150dbc: VU/COP2 0x7fb10020
}
