// Tenchu Wrath of Heaven PS2 - FUN_002D5120 size 64
int FUN_002D5120(){
  // 0x002d5120: addiu $sp, $sp, -64
  // 0x002d5124: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d5128: VU/COP2 0x7fb10020
  // 0x002d512c: VU/COP2 0x7fb00010
  // 0x002d5130: swc1 $f20, 0($sp) // FPU float
  // 0x002d5134: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d5138: COP1 FPU 0x46006506 // hitung 3D
  // 0x002d513c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d5140: lui $a0, 0x002d
  // 0x002d5144: addiu $a0, $a0, 20960
  // 0x002d5148: addiu $a1, $zero, 28000
  // 0x002d514c: addiu $a2, $zero, 25568
  // 0x002d5150: lui $a3, 0x0047
  // 0x002d5154: addiu $a3, $a3, 24888
  // 0x002d5158: jal 0x002e37c0
  // 0x002d515c: nop
}
