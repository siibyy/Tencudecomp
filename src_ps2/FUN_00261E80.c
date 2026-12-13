// Tenchu Wrath of Heaven PS2 - FUN_00261E80 size 64
int FUN_00261E80(){
  // 0x00261e80: addiu $sp, $sp, -208
  // 0x00261e84: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00261e88: VU/COP2 0x7fb60060
  // 0x00261e8c: VU/COP2 0x7fb50050
  // 0x00261e90: VU/COP2 0x7fb40040
  // 0x00261e94: VU/COP2 0x7fb30030
  // 0x00261e98: VU/COP2 0x7fb20020
  // 0x00261e9c: VU/COP2 0x7fb10010
  // 0x00261ea0: VU/COP2 0x7fb00000
  // 0x00261ea4: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00261ea8: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x00261eac: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00261eb0: addiu $s0, $zero, 1
  // 0x00261eb4: unknown op=0x24 raw=0x90830184
  // 0x00261eb8: bne $v1, $zero, -> 0x002621c0
  // 0x00261ebc: nop
}
