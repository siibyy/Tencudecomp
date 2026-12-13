// Tenchu Wrath of Heaven PS2 - FUN_00240EF0 size 64
int FUN_00240EF0(){
  // 0x00240ef0: addiu $sp, $sp, -112
  // 0x00240ef4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00240ef8: VU/COP2 0x7fb50050
  // 0x00240efc: VU/COP2 0x7fb40040
  // 0x00240f00: VU/COP2 0x7fb30030
  // 0x00240f04: VU/COP2 0x7fb20020
  // 0x00240f08: VU/COP2 0x7fb10010
  // 0x00240f0c: VU/COP2 0x7fb00000
  // 0x00240f10: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x00240f14: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00240f18: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00240f1c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00240f20: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x00240f24: unknown op=0x25 raw=0x94a3001a
  // 0x00240f28: addiu $v0, $zero, 5
  // 0x00240f2c: bne $v1, $v0, -> 0x00240f64
}
