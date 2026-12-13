// Tenchu Wrath of Heaven PS2 - FUN_00151B80 size 64
int FUN_00151B80(){
  // 0x00151b80: ldc1 $f8, 0($a1) // FPU double
  // 0x00151b84: lq $t4, 0($a0) // PS2 128-bit
  // 0x00151b88: lq $a0, -16($a0) // PS2 128-bit
  // 0x00151b8c: COP2 VU 0x4be821bc // Vector Unit PS2
  // 0x00151b90: COP2 VU 0x4be828bd // Vector Unit PS2
  // 0x00151b94: COP2 VU 0x4be830be // Vector Unit PS2
  // 0x00151b98: COP2 VU 0x4be03b0b // Vector Unit PS2
  // 0x00151b9c: COP2 VU 0x4bec03bc // Vector Unit PS2
  // 0x00151ba0: lui $at, 0x0001
  // 0x00151ba4: ori $t3, $at, 0x0101
  // 0x00151ba8: addu $v0, $zero, $zero
  // 0x00151bac: addu $t5, $t3, $zero
  // 0x00151bb0: addu $t6, $t3, $zero
  // 0x00151bb4: addiu $a2, $a2, -1
  // 0x00151bb8: ldc1 $f8, 16($a1) // FPU double
  // 0x00151bbc: addiu $a1, $a1, 16
}
