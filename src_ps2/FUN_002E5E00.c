// Tenchu Wrath of Heaven PS2 - FUN_002E5E00 size 64
int FUN_002E5E00(){
  // 0x002e5e00: addiu $sp, $sp, -32
  // 0x002e5e04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e5e08: VU/COP2 0x7fb00000
  // 0x002e5e0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e5e10: addiu $a1, $zero, 1
  // 0x002e5e14: jal 0x002e6660
  // 0x002e5e18: nop
  // 0x002e5e1c: sw $s0, -27672($gp)
  // 0x002e5e20: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002e5e24: lq $s0, 0($sp) // PS2 128-bit
  // 0x002e5e28: addiu $sp, $sp, 32
  // 0x002e5e2c: jr $ra
  // 0x002e5e30: nop
  // 0x002e5e34: nop
  // 0x002e5e38: nop
  // 0x002e5e3c: nop
}
