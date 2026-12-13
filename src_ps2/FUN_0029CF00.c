// Tenchu Wrath of Heaven PS2 - FUN_0029CF00 size 64
int FUN_0029CF00(){
  // 0x0029cf00: addiu $sp, $sp, -160
  // 0x0029cf04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0029cf08: VU/COP2 0x7fb40040
  // 0x0029cf0c: VU/COP2 0x7fb30030
  // 0x0029cf10: VU/COP2 0x7fb20020
  // 0x0029cf14: VU/COP2 0x7fb10010
  // 0x0029cf18: VU/COP2 0x7fb00000
  // 0x0029cf1c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0029cf20: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0029cf24: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0029cf28: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x0029cf2c: daddu $s2, $t0, $zero // 64-bit PS2
  // 0x0029cf30: addiu $a0, $sp, 96
  // 0x0029cf34: addiu $a1, $s1, 384
  // 0x0029cf38: jal 0x00104200
  // 0x0029cf3c: nop
}
