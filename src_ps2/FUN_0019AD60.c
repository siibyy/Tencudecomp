// Tenchu Wrath of Heaven PS2 - FUN_0019AD60 size 64
int FUN_0019AD60(){
  // 0x0019ad60: addiu $sp, $sp, -112
  // 0x0019ad64: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0019ad68: VU/COP2 0x7fb30040
  // 0x0019ad6c: VU/COP2 0x7fb20030
  // 0x0019ad70: VU/COP2 0x7fb10020
  // 0x0019ad74: VU/COP2 0x7fb00010
  // 0x0019ad78: unknown op=0x39 raw=0xe7b40000
  // 0x0019ad7c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0019ad80: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019ad84: lui $v1, 0x3f00
  // 0x0019ad88: unknown op=0x11 raw=0x44830800
  // 0x0019ad8c: unknown op=0x31 raw=0xc4800030
  // 0x0019ad90: unknown op=0x11 raw=0x46000d02
  // 0x0019ad94: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019ad98: beq $zero, $zero, -> 0x0019b25c
  // 0x0019ad9c: nop
}
