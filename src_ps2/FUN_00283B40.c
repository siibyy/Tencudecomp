// Tenchu Wrath of Heaven PS2 - FUN_00283B40 size 64
int FUN_00283B40(){
  // 0x00283b40: addiu $sp, $sp, -192
  // 0x00283b44: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00283b48: VU/COP2 0x7fb40040
  // 0x00283b4c: VU/COP2 0x7fb30030
  // 0x00283b50: VU/COP2 0x7fb20020
  // 0x00283b54: VU/COP2 0x7fb10010
  // 0x00283b58: VU/COP2 0x7fb00000
  // 0x00283b5c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00283b60: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00283b64: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00283b68: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00283b6c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00283b70: addiu $a1, $sp, 160
  // 0x00283b74: ldc1 $f8, 0($t0) // FPU double
  // 0x00283b78: COP1 FPU 0x44026000 // hitung 3D
  // 0x00283b7c: nop
}
