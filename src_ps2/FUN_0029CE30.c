// Tenchu Wrath of Heaven PS2 - FUN_0029CE30 size 64
int FUN_0029CE30(){
  // 0x0029ce30: addiu $sp, $sp, -160
  // 0x0029ce34: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0029ce38: VU/COP2 0x7fb40040
  // 0x0029ce3c: VU/COP2 0x7fb30030
  // 0x0029ce40: VU/COP2 0x7fb20020
  // 0x0029ce44: VU/COP2 0x7fb10010
  // 0x0029ce48: VU/COP2 0x7fb00000
  // 0x0029ce4c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0029ce50: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0029ce54: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0029ce58: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x0029ce5c: daddu $s2, $t0, $zero // 64-bit PS2
  // 0x0029ce60: addiu $a0, $sp, 96
  // 0x0029ce64: addiu $a1, $s1, 384
  // 0x0029ce68: unknown op=0x31 raw=0xc62c01f4
  // 0x0029ce6c: jal 0x00104200
}
