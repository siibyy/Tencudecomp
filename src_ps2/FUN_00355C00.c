// Tenchu Wrath of Heaven PS2 - FUN_00355C00 size 64
int FUN_00355C00(){
  // 0x00355c00: addiu $sp, $sp, -32
  // 0x00355c04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00355c08: VU/COP2 0x7fb00000
  // 0x00355c0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00355c10: addiu $a1, $zero, 2
  // 0x00355c14: jal 0x0024b740
  // 0x00355c18: nop
