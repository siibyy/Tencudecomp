// Tenchu Wrath of Heaven PS2 - FUN_00134880 size 64
int FUN_00134880(){
  // 0x00134880: addiu $sp, $sp, -64
  // 0x00134884: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00134888: VU/COP2 0x7fb10020
  // 0x0013488c: VU/COP2 0x7fb00010
  // 0x00134890: swc1 $f20, 0($sp) // FPU float
  // 0x00134894: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00134898: COP1 FPU 0x46006506 // hitung 3D
  // 0x0013489c: lui $a0, 0x0013
  // 0x001348a0: addiu $a0, $a0, 17888
  // 0x001348a4: addiu $a1, $zero, 9300
  // 0x001348a8: addiu $a2, $zero, 208
  // 0x001348ac: lui $a3, 0x0047
  // 0x001348b0: addiu $a3, $a3, -6168
  // 0x001348b4: jal 0x002e37c0
  // 0x001348b8: nop
  // 0x001348bc: daddu $s0, $v0, $zero // 64-bit PS2
}
