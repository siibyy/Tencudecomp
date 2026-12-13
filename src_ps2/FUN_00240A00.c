// Tenchu Wrath of Heaven PS2 - FUN_00240A00 size 64
int FUN_00240A00(){
  // 0x00240a00: addiu $sp, $sp, -192
  // 0x00240a04: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00240a08: VU/COP2 0x7fbe0080
  // 0x00240a0c: VU/COP2 0x7fb70070
  // 0x00240a10: VU/COP2 0x7fb60060
  // 0x00240a14: VU/COP2 0x7fb50050
  // 0x00240a18: VU/COP2 0x7fb40040
  // 0x00240a1c: VU/COP2 0x7fb30030
  // 0x00240a20: VU/COP2 0x7fb20020
  // 0x00240a24: VU/COP2 0x7fb10010
  // 0x00240a28: VU/COP2 0x7fb00000
  // 0x00240a2c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00240a30: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x00240a34: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00240a38: unknown op=0x25 raw=0x94970014
  // 0x00240a3c: unknown op=0x25 raw=0x94960016
}
