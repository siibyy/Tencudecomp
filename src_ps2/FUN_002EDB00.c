// Tenchu Wrath of Heaven PS2 - FUN_002EDB00 size 64
int FUN_002EDB00(){
  // 0x002edb00: addiu $sp, $sp, -432
  // 0x002edb04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002edb08: VU/COP2 0x7fb40040
  // 0x002edb0c: VU/COP2 0x7fb30030
  // 0x002edb10: VU/COP2 0x7fb20020
  // 0x002edb14: VU/COP2 0x7fb10010
  // 0x002edb18: VU/COP2 0x7fb00000
  // 0x002edb1c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002edb20: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002edb24: addiu $s0, $s4, 176
  // 0x002edb28: addiu $a1, $sp, 400
  // 0x002edb2c: addiu $v1, $s4, 608
  // 0x002edb30: lui $v0, 0x4020
  // 0x002edb34: unknown op=0x36 raw=0xd8680000
  // 0x002edb38: unknown op=0x12 raw=0x48a24800
  // 0x002edb3c: unknown op=0x12 raw=0x4bc94218
}
