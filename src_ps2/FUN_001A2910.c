// Tenchu Wrath of Heaven PS2 - FUN_001A2910 size 64
int FUN_001A2910(){
  // 0x001a2910: addiu $sp, $sp, -32
  // 0x001a2914: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001a2918: VU/COP2 0x7fb00000
  // 0x001a291c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a2920: addiu $a1, $s0, 80
  // 0x001a2924: jal 0x001a2c30
  // 0x001a2928: nop
  // 0x001a292c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001a2930: addiu $a1, $s0, 1424
  // 0x001a2934: jal 0x001a3430
  // 0x001a2938: nop
  // 0x001a293c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001a2940: lq $s0, 0($sp) // PS2 128-bit
  // 0x001a2944: addiu $sp, $sp, 32
  // 0x001a2948: jr $ra
  // 0x001a294c: nop
}
