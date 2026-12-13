// Tenchu Wrath of Heaven PS2 - FUN_0028E9F0 size 64
int FUN_0028E9F0(){
  // 0x0028e9f0: addiu $sp, $sp, -32
  // 0x0028e9f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028e9f8: VU/COP2 0x7fb00000
  // 0x0028e9fc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028ea00: addiu $a1, $zero, 18
  // 0x0028ea04: addiu $a2, $zero, 3
  // 0x0028ea08: addiu $a3, $zero, 10
  // 0x0028ea0c: jal 0x0028b140
  // 0x0028ea10: nop
  // 0x0028ea14: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028ea18: jal 0x001a6490
  // 0x0028ea1c: nop
  // 0x0028ea20: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0028ea24: lq $s0, 0($sp) // PS2 128-bit
  // 0x0028ea28: addiu $sp, $sp, 32
  // 0x0028ea2c: jr $ra
}
