// Tenchu Wrath of Heaven PS2 - FUN_002F26D0 size 64
int FUN_002F26D0(){
  // 0x002f26d0: addiu $sp, $sp, -32
  // 0x002f26d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f26d8: VU/COP2 0x7fb00000
  // 0x002f26dc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002f26e0: jal 0x001198d0
  // 0x002f26e4: nop
  // 0x002f26e8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f26ec: jal 0x002f2450
  // 0x002f26f0: nop
  // 0x002f26f4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f26f8: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f26fc: addiu $sp, $sp, 32
  // 0x002f2700: jr $ra
  // 0x002f2704: nop
  // 0x002f2708: nop
  // 0x002f270c: nop
}
