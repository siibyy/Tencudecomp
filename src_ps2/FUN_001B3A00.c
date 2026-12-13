// Tenchu Wrath of Heaven PS2 - FUN_001B3A00 size 64
int FUN_001B3A00(){
  // 0x001b3a00: addiu $sp, $sp, -272
  // 0x001b3a04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b3a08: VU/COP2 0x7fb30030
  // 0x001b3a0c: VU/COP2 0x7fb20020
  // 0x001b3a10: VU/COP2 0x7fb10010
  // 0x001b3a14: VU/COP2 0x7fb00000
  // 0x001b3a18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001b3a1c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001b3a20: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001b3a24: lw $v1, -28608($gp)
  // 0x001b3a28: addiu $v1, $v1, 112
  // 0x001b3a2c: unknown op=0x36 raw=0xd8640000
  // 0x001b3a30: unknown op=0x36 raw=0xd8650010
  // 0x001b3a34: unknown op=0x36 raw=0xd8660020
  // 0x001b3a38: unknown op=0x36 raw=0xd8670030
  // 0x001b3a3c: addiu $v1, $zero, 320
}
