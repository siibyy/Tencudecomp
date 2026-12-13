// Tenchu Wrath of Heaven PS2 - FUN_002E1D40 size 64
int FUN_002E1D40(){
  // 0x002e1d40: addiu $sp, $sp, -64
  // 0x002e1d44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e1d48: VU/COP2 0x7fb10020
  // 0x002e1d4c: VU/COP2 0x7fb00010
  // 0x002e1d50: swc1 $f21, 4($sp) // FPU float
  // 0x002e1d54: swc1 $f20, 0($sp) // FPU float
  // 0x002e1d58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002e1d5c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002e1d60: COP1 FPU 0x46006546 // hitung 3D
  // 0x002e1d64: lui $v0, 0x467f
  // 0x002e1d68: ori $v0, $v0, 0xfc00
  // 0x002e1d6c: COP1 FPU 0x4482a000 // hitung 3D
  // 0x002e1d70: addiu $a1, $a0, 16
  // 0x002e1d74: jal 0x00151f30
  // 0x002e1d78: nop
  // 0x002e1d7c: COP1 FPU 0x46150042 // hitung 3D
}
