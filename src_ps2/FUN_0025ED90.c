// Tenchu Wrath of Heaven PS2 - FUN_0025ED90 size 64
int FUN_0025ED90(){
  // 0x0025ed90: addiu $sp, $sp, -96
  // 0x0025ed94: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0025ed98: VU/COP2 0x7fb40040
  // 0x0025ed9c: VU/COP2 0x7fb30030
  // 0x0025eda0: VU/COP2 0x7fb20020
  // 0x0025eda4: VU/COP2 0x7fb10010
  // 0x0025eda8: VU/COP2 0x7fb00000
  // 0x0025edac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0025edb0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0025edb4: daddu $t1, $a3, $zero // 64-bit PS2
  // 0x0025edb8: daddu $s2, $t0, $zero // 64-bit PS2
  // 0x0025edbc: sll $v0, $a1, 4
  // 0x0025edc0: addu $v0, $v0, $a1
  // 0x0025edc4: sll $a3, $v0, 4
  // 0x0025edc8: lui $v0, 0x0187
  // 0x0025edcc: addiu $v0, $v0, -28260
}
