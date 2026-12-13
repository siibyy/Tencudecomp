// Tenchu Wrath of Heaven PS2 - FUN_00330B00 size 64
int FUN_00330B00(){
  // 0x00330b00: addiu $sp, $sp, -64
  // 0x00330b04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00330b08: VU/COP2 0x7fb10020
  // 0x00330b0c: VU/COP2 0x7fb00010
  // 0x00330b10: swc1 $f20, 0($sp) // FPU float
  // 0x00330b14: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00330b18: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00330b1c: COP1 FPU 0x46006506 // hitung 3D
  // 0x00330b20: lui $a0, 0x0033
  // 0x00330b24: addiu $a0, $a0, 2960
  // 0x00330b28: addiu $a1, $zero, 23000
  // 0x00330b2c: addiu $a2, $zero, 84
  // 0x00330b30: lui $a3, 0x0047
  // 0x00330b34: addiu $a3, $a3, 28536
  // 0x00330b38: jal 0x002e37c0
  // 0x00330b3c: nop
}
