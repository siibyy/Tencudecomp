// Tenchu Wrath of Heaven PS2 - FUN_002CF590 size 64
int FUN_002CF590(){
  // 0x002cf590: addiu $sp, $sp, -224
  // 0x002cf594: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002cf598: VU/COP2 0x7fb40040
  // 0x002cf59c: VU/COP2 0x7fb30030
  // 0x002cf5a0: VU/COP2 0x7fb20020
  // 0x002cf5a4: VU/COP2 0x7fb10010
  // 0x002cf5a8: VU/COP2 0x7fb00000
  // 0x002cf5ac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002cf5b0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002cf5b4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002cf5b8: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002cf5bc: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002cf5c0: addiu $a0, $sp, 96
  // 0x002cf5c4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf5c8: addiu $a2, $zero, 128
  // 0x002cf5cc: jal 0x00121cd8
}
