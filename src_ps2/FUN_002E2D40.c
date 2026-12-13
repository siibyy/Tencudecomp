// Tenchu Wrath of Heaven PS2 - FUN_002E2D40 size 64
int FUN_002E2D40(){
  // 0x002e2d40: addiu $sp, $sp, -96
  // 0x002e2d44: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002e2d48: VU/COP2 0x7fb40040
  // 0x002e2d4c: VU/COP2 0x7fb30030
  // 0x002e2d50: VU/COP2 0x7fb20020
  // 0x002e2d54: VU/COP2 0x7fb10010
  // 0x002e2d58: VU/COP2 0x7fb00000
  // 0x002e2d5c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002e2d60: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002e2d64: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002e2d68: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002e2d6c: beq $zero, $zero, -> 0x002e2e64
  // 0x002e2d70: nop
  // 0x002e2d74: lui $a0, 0x002e
  // 0x002e2d78: addiu $a0, $a0, 10672
  // 0x002e2d7c: addiu $a1, $zero, 1
}
