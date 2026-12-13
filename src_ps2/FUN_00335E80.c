// Tenchu Wrath of Heaven PS2 - FUN_00335E80 size 64
int FUN_00335E80(){
  // 0x00335e80: addiu $sp, $sp, -64
  // 0x00335e84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00335e88: VU/COP2 0x7fb10020
  // 0x00335e8c: VU/COP2 0x7fb00010
  // 0x00335e90: swc1 $f20, 0($sp) // FPU float
  // 0x00335e94: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00335e98: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00335e9c: COP1 FPU 0x46006506 // hitung 3D
  // 0x00335ea0: lui $a0, 0x0033
  // 0x00335ea4: addiu $a0, $a0, 24384
  // 0x00335ea8: addiu $a1, $zero, 23000
  // 0x00335eac: addiu $a2, $zero, 608
  // 0x00335eb0: lui $a3, 0x0047
  // 0x00335eb4: addiu $a3, $a3, 28592
  // 0x00335eb8: jal 0x002e37c0
  // 0x00335ebc: nop
}
