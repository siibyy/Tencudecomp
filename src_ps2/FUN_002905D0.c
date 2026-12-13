// Tenchu Wrath of Heaven PS2 - FUN_002905D0 size 64
int FUN_002905D0(){
  // 0x002905d0: addiu $sp, $sp, -128
  // 0x002905d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002905d8: VU/COP2 0x7fb30040
  // 0x002905dc: VU/COP2 0x7fb20030
  // 0x002905e0: VU/COP2 0x7fb10020
  // 0x002905e4: VU/COP2 0x7fb00010
  // 0x002905e8: swc1 $f20, 0($sp) // FPU float
  // 0x002905ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002905f0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002905f4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002905f8: COP1 FPU 0x46006506 // hitung 3D
  // 0x002905fc: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x00290600: addiu $a0, $s0, 192
  // 0x00290604: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00290608: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0029060c: daddu $a3, $zero, $zero // 64-bit PS2
}
