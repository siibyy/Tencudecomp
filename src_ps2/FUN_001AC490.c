// Tenchu Wrath of Heaven PS2 - FUN_001AC490 size 64
int FUN_001AC490(){
  // 0x001ac490: addiu $sp, $sp, -80
  // 0x001ac494: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001ac498: VU/COP2 0x7fb20030
  // 0x001ac49c: VU/COP2 0x7fb10020
  // 0x001ac4a0: VU/COP2 0x7fb00010
  // 0x001ac4a4: swc1 $f20, 0($sp) // FPU float
  // 0x001ac4a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ac4ac: COP1 FPU 0x46006506 // hitung 3D
  // 0x001ac4b0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ac4b4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001ac4b8: lui $a0, 0x001b
  // 0x001ac4bc: addiu $a0, $a0, -14992
  // 0x001ac4c0: addiu $a1, $zero, 23000
  // 0x001ac4c4: addiu $a2, $zero, 1952
  // 0x001ac4c8: lui $a3, 0x0047
  // 0x001ac4cc: addiu $a3, $a3, -2704
}
