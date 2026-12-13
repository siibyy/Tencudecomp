// Tenchu Wrath of Heaven PS2 - FUN_00315C70 size 64
int FUN_00315C70(){
  // 0x00315c70: addiu $sp, $sp, -64
  // 0x00315c74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00315c78: VU/COP2 0x7fb10020
  // 0x00315c7c: VU/COP2 0x7fb00010
  // 0x00315c80: swc1 $f21, 4($sp) // FPU float
  // 0x00315c84: swc1 $f20, 0($sp) // FPU float
  // 0x00315c88: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00315c8c: COP1 FPU 0x46006546 // hitung 3D
  // 0x00315c90: COP1 FPU 0x46006d06 // hitung 3D
  // 0x00315c94: lui $a0, 0x0031
  // 0x00315c98: addiu $a0, $a0, 23456
  // 0x00315c9c: addiu $a1, $zero, 9150
  // 0x00315ca0: addiu $a2, $zero, 176
  // 0x00315ca4: lui $a3, 0x0047
  // 0x00315ca8: addiu $a3, $a3, 27888
  // 0x00315cac: jal 0x002e37c0
}
