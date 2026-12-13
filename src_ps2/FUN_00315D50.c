// Tenchu Wrath of Heaven PS2 - FUN_00315D50 size 64
int FUN_00315D50(){
  // 0x00315d50: addiu $sp, $sp, -16
  // 0x00315d54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00315d58: lui $a0, 0x0045
  // 0x00315d5c: addiu $a0, $a0, -13888
  // 0x00315d60: addiu $a1, $zero, 2
  // 0x00315d64: addiu $a2, $zero, 1
  // 0x00315d68: jal 0x00315aa0
  // 0x00315d6c: nop
  // 0x00315d70: lui $a0, 0x0045
  // 0x00315d74: addiu $a0, $a0, -13792
  // 0x00315d78: addiu $a1, $zero, 3
  // 0x00315d7c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00315d80: jal 0x00315aa0
  // 0x00315d84: nop
  // 0x00315d88: lui $v0, 0x4348
  // 0x00315d8c: COP1 FPU 0x44826000 // hitung 3D
}
