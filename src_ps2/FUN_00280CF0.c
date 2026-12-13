// Tenchu Wrath of Heaven PS2 - FUN_00280CF0 size 64
int FUN_00280CF0(){
  // 0x00280cf0: addiu $sp, $sp, -256
  // 0x00280cf4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00280cf8: VU/COP2 0x7fb60070
  // 0x00280cfc: VU/COP2 0x7fb50060
  // 0x00280d00: VU/COP2 0x7fb40050
  // 0x00280d04: VU/COP2 0x7fb30040
  // 0x00280d08: VU/COP2 0x7fb20030
  // 0x00280d0c: VU/COP2 0x7fb10020
  // 0x00280d10: VU/COP2 0x7fb00010
  // 0x00280d14: unknown op=0x39 raw=0xe7b60008
  // 0x00280d18: unknown op=0x39 raw=0xe7b50004
  // 0x00280d1c: unknown op=0x39 raw=0xe7b40000
  // 0x00280d20: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00280d24: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00280d28: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00280d2c: unknown op=0x11 raw=0x46006586
}
