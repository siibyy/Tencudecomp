// Tenchu Wrath of Heaven PS2 - FUN_002E6A40 size 64
int FUN_002E6A40(){
  // 0x002e6a40: addiu $sp, $sp, -64
  // 0x002e6a44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e6a48: VU/COP2 0x7fb20020
  // 0x002e6a4c: VU/COP2 0x7fb10010
  // 0x002e6a50: VU/COP2 0x7fb00000
  // 0x002e6a54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002e6a58: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002e6a5c: beq $zero, $zero, -> 0x002e6ae0
  // 0x002e6a60: nop
  // 0x002e6a64: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002e6a68: beq $zero, $zero, -> 0x002e6acc
  // 0x002e6a6c: nop
  // 0x002e6a70: sll $v1, $s1, 2
  // 0x002e6a74: addiu $v1, $v1, -128
  // 0x002e6a78: COP1 FPU 0x44830000 // hitung 3D
  // 0x002e6a7c: nop
}
