// Tenchu Wrath of Heaven PS2 - FUN_002D5B50 size 64
int FUN_002D5B50(){
  // 0x002d5b50: addiu $sp, $sp, -64
  // 0x002d5b54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d5b58: VU/COP2 0x7fb10020
  // 0x002d5b5c: VU/COP2 0x7fb00010
  // 0x002d5b60: swc1 $f20, 0($sp) // FPU float
  // 0x002d5b64: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d5b68: COP1 FPU 0x46006506 // hitung 3D
  // 0x002d5b6c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d5b70: lui $a0, 0x002d
  // 0x002d5b74: addiu $a0, $a0, 23568
  // 0x002d5b78: addiu $a1, $zero, 27000
  // 0x002d5b7c: addiu $a2, $zero, 25568
  // 0x002d5b80: lui $a3, 0x0047
  // 0x002d5b84: addiu $a3, $a3, 24888
  // 0x002d5b88: jal 0x002e37c0
  // 0x002d5b8c: nop
}
