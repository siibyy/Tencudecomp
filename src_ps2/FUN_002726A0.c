// Tenchu Wrath of Heaven PS2 - FUN_002726A0 size 64
int FUN_002726A0(){
  // 0x002726a0: addiu $sp, $sp, -80
  // 0x002726a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002726a8: VU/COP2 0x7fb20020
  // 0x002726ac: VU/COP2 0x7fb10010
  // 0x002726b0: VU/COP2 0x7fb00000
  // 0x002726b4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002726b8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002726bc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002726c0: lui $v0, 0x48af
  // 0x002726c4: ori $v0, $v0, 0xc800
  // 0x002726c8: COP1 FPU 0x44826000 // hitung 3D
  // 0x002726cc: addiu $a2, $sp, 76
  // 0x002726d0: jal 0x0023dab0
  // 0x002726d4: nop
  // 0x002726d8: beq $v0, $zero, -> 0x00272700
  // 0x002726dc: nop
}
