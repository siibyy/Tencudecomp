// Tenchu Wrath of Heaven PS2 - FUN_001CB500 size 64
int FUN_001CB500(){
  // 0x001cb500: addiu $sp, $sp, -80
  // 0x001cb504: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001cb508: VU/COP2 0x7fb20030
  // 0x001cb50c: VU/COP2 0x7fb10020
  // 0x001cb510: VU/COP2 0x7fb00010
  // 0x001cb514: swc1 $f20, 0($sp) // FPU float
  // 0x001cb518: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cb51c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001cb520: COP1 FPU 0x46006506 // hitung 3D
  // 0x001cb524: lui $a0, 0x001d
  // 0x001cb528: addiu $a0, $a0, -18928
  // 0x001cb52c: addiu $a1, $zero, 23000
  // 0x001cb530: addiu $a2, $zero, 128
  // 0x001cb534: lui $a3, 0x0047
  // 0x001cb538: addiu $a3, $a3, -2104
  // 0x001cb53c: jal 0x002e37c0
}
