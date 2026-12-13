// Tenchu Wrath of Heaven PS2 - FUN_0022BE10 size 64
int FUN_0022BE10(){
  // 0x0022be10: addiu $sp, $sp, -192
  // 0x0022be14: sd $ra, 160($sp) // PS2 64-bit Store Doubleword
  // 0x0022be18: VU/COP2 0x7fbe0090
  // 0x0022be1c: VU/COP2 0x7fb70080
  // 0x0022be20: VU/COP2 0x7fb60070
  // 0x0022be24: VU/COP2 0x7fb50060
  // 0x0022be28: VU/COP2 0x7fb40050
  // 0x0022be2c: VU/COP2 0x7fb30040
  // 0x0022be30: VU/COP2 0x7fb20030
  // 0x0022be34: VU/COP2 0x7fb10020
  // 0x0022be38: VU/COP2 0x7fb00010
  // 0x0022be3c: swc1 $f21, 4($sp) // FPU float
  // 0x0022be40: swc1 $f20, 0($sp) // FPU float
  // 0x0022be44: daddu $fp, $a0, $zero // 64-bit PS2
  // 0x0022be48: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x0022be4c: COP1 FPU 0x46006506 // hitung 3D
}
