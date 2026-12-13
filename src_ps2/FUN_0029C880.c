// Tenchu Wrath of Heaven PS2 - FUN_0029C880 size 64
int FUN_0029C880(){
  // 0x0029c880: addiu $sp, $sp, -352
  // 0x0029c884: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0029c888: VU/COP2 0x7fb30030
  // 0x0029c88c: VU/COP2 0x7fb20020
  // 0x0029c890: VU/COP2 0x7fb10010
  // 0x0029c894: VU/COP2 0x7fb00000
  // 0x0029c898: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0029c89c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x0029c8a0: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x0029c8a4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0029c8a8: addiu $v0, $sp, 336
  // 0x0029c8ac: lq $t0, 0($a2) // PS2 128-bit
  // 0x0029c8b0: VU/COP2 0x7c480000
  // 0x0029c8b4: unknown op=0x29 raw=0xa7a0007c
  // 0x0029c8b8: addiu $v0, $sp, 320
  // 0x0029c8bc: unknown op=0x36 raw=0xd8c80000
}
