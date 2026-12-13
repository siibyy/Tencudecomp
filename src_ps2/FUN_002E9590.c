// Tenchu Wrath of Heaven PS2 - FUN_002E9590 size 64
int FUN_002E9590(){
  // 0x002e9590: addiu $sp, $sp, -96
  // 0x002e9594: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002e9598: VU/COP2 0x7fb40040
  // 0x002e959c: VU/COP2 0x7fb30030
  // 0x002e95a0: VU/COP2 0x7fb20020
  // 0x002e95a4: VU/COP2 0x7fb10010
  // 0x002e95a8: VU/COP2 0x7fb00000
  // 0x002e95ac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002e95b0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002e95b4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002e95b8: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002e95bc: addiu $v0, $zero, 24
  // 0x002e95c0: beq $s4, $v0, -> 0x002e95e8
  // 0x002e95c4: nop
  // 0x002e95c8: addiu $v0, $zero, 3
  // 0x002e95cc: beq $s4, $v0, -> 0x002e95e8
}
