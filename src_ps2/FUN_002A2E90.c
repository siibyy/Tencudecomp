// Tenchu Wrath of Heaven PS2 - FUN_002A2E90 size 64
int FUN_002A2E90(){
  // 0x002a2e90: addiu $sp, $sp, -224
  // 0x002a2e94: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002a2e98: VU/COP2 0x7fb60070
  // 0x002a2e9c: VU/COP2 0x7fb50060
  // 0x002a2ea0: VU/COP2 0x7fb40050
  // 0x002a2ea4: VU/COP2 0x7fb30040
  // 0x002a2ea8: VU/COP2 0x7fb20030
  // 0x002a2eac: VU/COP2 0x7fb10020
  // 0x002a2eb0: VU/COP2 0x7fb00010
  // 0x002a2eb4: swc1 $f20, 0($sp) // FPU float
  // 0x002a2eb8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a2ebc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002a2ec0: COP1 FPU 0x46006506 // hitung 3D
  // 0x002a2ec4: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002a2ec8: sll $a1, $a0, 2
  // 0x002a2ecc: addiu $v1, $gp, -28048
}
