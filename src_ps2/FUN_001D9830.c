// Tenchu Wrath of Heaven PS2 - FUN_001D9830 size 64
int FUN_001D9830(){
  // 0x001d9830: addiu $sp, $sp, -32
  // 0x001d9834: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d9838: VU/COP2 0x7fb00000
  // 0x001d983c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d9840: addiu $a1, $s0, 80
  // 0x001d9844: jal 0x001d9e80
  // 0x001d9848: nop
  // 0x001d984c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001d9850: addiu $a1, $s0, 2128
  // 0x001d9854: jal 0x001da640
  // 0x001d9858: nop
  // 0x001d985c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001d9860: lq $s0, 0($sp) // PS2 128-bit
  // 0x001d9864: addiu $sp, $sp, 32
  // 0x001d9868: jr $ra
  // 0x001d986c: nop
}
