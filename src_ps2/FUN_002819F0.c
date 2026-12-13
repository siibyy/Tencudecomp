// Tenchu Wrath of Heaven PS2 - FUN_002819F0 size 64
int FUN_002819F0(){
  // 0x002819f0: addiu $sp, $sp, -80
  // 0x002819f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002819f8: VU/COP2 0x7fb20020
  // 0x002819fc: VU/COP2 0x7fb10010
  // 0x00281a00: VU/COP2 0x7fb00000
  // 0x00281a04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00281a08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00281a0c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00281a10: lw $v1, 784($a0)
  // 0x00281a14: addiu $v0, $zero, 60
  // 0x00281a18: bne $v1, $v0, -> 0x00281a40
  // 0x00281a1c: nop
  // 0x00281a20: lwc2 $vf1, 276($s2) // VU PS2
  // 0x00281a24: lui $v0, 0x4270
  // 0x00281a28: COP1 FPU 0x44820000 // hitung 3D
  // 0x00281a2c: nop
}
