// Tenchu Wrath of Heaven PS2 - FUN_002927E0 size 64
int FUN_002927E0(){
  // 0x002927e0: addiu $sp, $sp, -48
  // 0x002927e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002927e8: VU/COP2 0x7fb10010
  // 0x002927ec: VU/COP2 0x7fb00000
  // 0x002927f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002927f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002927f8: lui $v0, 0x4170
  // 0x002927fc: COP1 FPU 0x44826000 // hitung 3D
  // 0x00292800: lui $v0, 0x42c8
  // 0x00292804: COP1 FPU 0x44826800 // hitung 3D
  // 0x00292808: lui $v0, 0x4150
  // 0x0029280c: COP1 FPU 0x44827000 // hitung 3D
  // 0x00292810: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00292814: jal 0x002edd00
  // 0x00292818: nop
  // 0x0029281c: addiu $a0, $zero, -1
}
