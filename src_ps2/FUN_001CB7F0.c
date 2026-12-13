// Tenchu Wrath of Heaven PS2 - FUN_001CB7F0 size 64
int FUN_001CB7F0(){
  // 0x001cb7f0: addiu $sp, $sp, -80
  // 0x001cb7f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001cb7f8: VU/COP2 0x7fb20030
  // 0x001cb7fc: VU/COP2 0x7fb10020
  // 0x001cb800: VU/COP2 0x7fb00010
  // 0x001cb804: swc1 $f20, 0($sp) // FPU float
  // 0x001cb808: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cb80c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001cb810: COP1 FPU 0x46006506 // hitung 3D
  // 0x001cb814: lui $a0, 0x001d
  // 0x001cb818: addiu $a0, $a0, -18176
  // 0x001cb81c: addiu $a1, $zero, 23000
  // 0x001cb820: addiu $a2, $zero, 128
  // 0x001cb824: lui $a3, 0x0047
  // 0x001cb828: addiu $a3, $a3, -2104
  // 0x001cb82c: jal 0x002e37c0
}
