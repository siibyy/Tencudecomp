// Tenchu Wrath of Heaven PS2 - FUN_002DF5C0 size 64
int FUN_002DF5C0(){
  // 0x002df5c0: addiu $sp, $sp, -48
  // 0x002df5c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002df5c8: VU/COP2 0x7fb00010
  // 0x002df5cc: swc1 $f20, 0($sp) // FPU float
  // 0x002df5d0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002df5d4: COP1 FPU 0x46006506 // hitung 3D
  // 0x002df5d8: lui $a0, 0x002e
  // 0x002df5dc: addiu $a0, $a0, -2448
  // 0x002df5e0: addiu $a1, $zero, 8999
  // 0x002df5e4: addiu $a2, $zero, 13488
  // 0x002df5e8: lui $a3, 0x0047
  // 0x002df5ec: addiu $a3, $a3, 25240
  // 0x002df5f0: jal 0x002e37c0
  // 0x002df5f4: nop
  // 0x002df5f8: beq $v0, $zero, -> 0x002df654
  // 0x002df5fc: nop
}
