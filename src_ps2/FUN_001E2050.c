// Tenchu Wrath of Heaven PS2 - FUN_001E2050 size 64
int FUN_001E2050(){
  // 0x001e2050: addiu $sp, $sp, -32
  // 0x001e2054: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e2058: VU/COP2 0x7fb00000
  // 0x001e205c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e2060: addiu $a1, $s0, 80
  // 0x001e2064: jal 0x001e23c0
  // 0x001e2068: nop
  // 0x001e206c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001e2070: addiu $a1, $s0, 1808
  // 0x001e2074: jal 0x001e2b90
  // 0x001e2078: nop
  // 0x001e207c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001e2080: lq $s0, 0($sp) // PS2 128-bit
  // 0x001e2084: addiu $sp, $sp, 32
  // 0x001e2088: jr $ra
  // 0x001e208c: nop
}
