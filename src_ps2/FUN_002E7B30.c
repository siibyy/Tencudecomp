// Tenchu Wrath of Heaven PS2 - FUN_002E7B30 size 64
int FUN_002E7B30(){
  // 0x002e7b30: addiu $sp, $sp, -112
  // 0x002e7b34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002e7b38: VU/COP2 0x7fb30030
  // 0x002e7b3c: VU/COP2 0x7fb20020
  // 0x002e7b40: VU/COP2 0x7fb10010
  // 0x002e7b44: VU/COP2 0x7fb00000
  // 0x002e7b48: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002e7b4c: addiu $s2, $zero, 55
  // 0x002e7b50: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e7b54: addiu $v0, $sp, 96
  // 0x002e7b58: lq $t0, 0($a1) // PS2 128-bit
  // 0x002e7b5c: VU/COP2 0x7c480000
  // 0x002e7b60: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002e7b64: beq $zero, $zero, -> 0x002e7cfc
  // 0x002e7b68: nop
  // 0x002e7b6c: lui $a0, 0x0164
}
