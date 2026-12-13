// Tenchu Wrath of Heaven PS2 - FUN_0021D1F0 size 64
int FUN_0021D1F0(){
  // 0x0021d1f0: addiu $sp, $sp, -480
  // 0x0021d1f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021d1f8: VU/COP2 0x7fb00010
  // 0x0021d1fc: unknown op=0x39 raw=0xe7b40000
  // 0x0021d200: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021d204: unknown op=0x11 raw=0x46006506
  // 0x0021d208: lui $v0, 0x003b
  // 0x0021d20c: addiu $v0, $v0, -432
  // 0x0021d210: addiu $v1, $sp, 448
  // 0x0021d214: lq $v0, 0($v0) // PS2 128-bit
  // 0x0021d218: VU/COP2 0x7c620000
  // 0x0021d21c: lui $v0, 0x003b
  // 0x0021d220: addiu $v0, $v0, -416
  // 0x0021d224: addiu $v1, $sp, 464
  // 0x0021d228: lq $v0, 0($v0) // PS2 128-bit
  // 0x0021d22c: VU/COP2 0x7c620000
}
