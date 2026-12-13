// Tenchu Wrath of Heaven PS2 - FUN_00264F70 size 64
int FUN_00264F70(){
  // 0x00264f70: addiu $sp, $sp, -352
  // 0x00264f74: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00264f78: VU/COP2 0x7fb70070
  // 0x00264f7c: VU/COP2 0x7fb60060
  // 0x00264f80: VU/COP2 0x7fb50050
  // 0x00264f84: VU/COP2 0x7fb40040
  // 0x00264f88: VU/COP2 0x7fb30030
  // 0x00264f8c: VU/COP2 0x7fb20020
  // 0x00264f90: VU/COP2 0x7fb10010
  // 0x00264f94: VU/COP2 0x7fb00000
  // 0x00264f98: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00264f9c: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x00264fa0: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x00264fa4: lw $a1, 32($a0)
  // 0x00264fa8: unknown op=0x25 raw=0x948400d8
  // 0x00264fac: sll $v1, $a0, 4
}
