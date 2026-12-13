// Tenchu Wrath of Heaven PS2 - FUN_002EF9A0 size 64
int FUN_002EF9A0(){
  // 0x002ef9a0: addiu $sp, $sp, -64
  // 0x002ef9a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ef9a8: VU/COP2 0x7fb20020
  // 0x002ef9ac: VU/COP2 0x7fb10010
  // 0x002ef9b0: VU/COP2 0x7fb00000
  // 0x002ef9b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002ef9b8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002ef9bc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002ef9c0: beq $zero, $zero, -> 0x002efb14
  // 0x002ef9c4: nop
  // 0x002ef9c8: jal 0x001515a0
  // 0x002ef9cc: nop
  // 0x002ef9d0: lui $v0, 0xbf00
  // 0x002ef9d4: COP1 FPU 0x44820800 // hitung 3D
  // 0x002ef9d8: nop
  // 0x002ef9dc: COP1 FPU 0x46000840 // hitung 3D
}
