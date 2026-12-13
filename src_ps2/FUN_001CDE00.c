// Tenchu Wrath of Heaven PS2 - FUN_001CDE00 size 64
int FUN_001CDE00(){
  // 0x001cde00: addiu $sp, $sp, -16
  // 0x001cde04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001cde08: lui $v1, 0x0164
  // 0x001cde0c: addiu $v1, $v1, -20976
  // 0x001cde10: lq $t0, 0($v1) // PS2 128-bit
  // 0x001cde14: lq $t1, 16($v1) // PS2 128-bit
  // 0x001cde18: VU/COP2 0x7c880000
  // 0x001cde1c: VU/COP2 0x7c890010
  // 0x001cde20: lq $t0, 32($v1) // PS2 128-bit
  // 0x001cde24: lq $t1, 48($v1) // PS2 128-bit
  // 0x001cde28: VU/COP2 0x7c880020
  // 0x001cde2c: VU/COP2 0x7c890030
  // 0x001cde30: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x001cde34: beq $zero, $zero, -> 0x001cde8c
  // 0x001cde38: nop
  // 0x001cde3c: sll $a1, $a3, 2
}
