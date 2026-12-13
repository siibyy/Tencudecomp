// Tenchu Wrath of Heaven PS2 - FUN_00178E00 size 64
int FUN_00178E00(){
  // 0x00178e00: addiu $sp, $sp, -176
  // 0x00178e04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00178e08: VU/COP2 0x7fb00000
  // 0x00178e0c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00178e10: lui $v0, 0x0059
  // 0x00178e14: addiu $v0, $v0, -6464
  // 0x00178e18: lq $t0, 0($a0) // PS2 128-bit
  // 0x00178e1c: lq $t1, 16($a0) // PS2 128-bit
  // 0x00178e20: MMI PS2 0x700857c9
  // 0x00178e24: MMI PS2 0x70095fc9
  // 0x00178e28: MMI PS2 0x700a67c9
  // 0x00178e2c: MMI PS2 0x700b6fc9
  // 0x00178e30: VU/COP2 0x7c480000
  // 0x00178e34: VU/COP2 0x7c480080
  // 0x00178e38: sw $t1, 16($v0)
  // 0x00178e3c: sw $t2, 20($v0)
}
