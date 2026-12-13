// Tenchu Wrath of Heaven PS2 - FUN_002E6D70 size 64
int FUN_002E6D70(){
  // 0x002e6d70: addiu $sp, $sp, -16
  // 0x002e6d74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6d78: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x002e6d7c: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002e6d80: beq $zero, $zero, -> 0x002e6e18
  // 0x002e6d84: nop
  // 0x002e6d88: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002e6d8c: beq $zero, $zero, -> 0x002e6e04
  // 0x002e6d90: nop
  // 0x002e6d94: nop
  // 0x002e6d98: sll $v1, $a3, 2
  // 0x002e6d9c: COP1 FPU 0x44830000 // hitung 3D
  // 0x002e6da0: nop
  // 0x002e6da4: COP1 FPU 0x46800320 // hitung 3D
  // 0x002e6da8: sll $v1, $t0, 2
  // 0x002e6dac: COP1 FPU 0x44830000 // hitung 3D
}
