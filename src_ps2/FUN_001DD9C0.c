// Tenchu Wrath of Heaven PS2 - FUN_001DD9C0 size 64
int FUN_001DD9C0(){
  // 0x001dd9c0: addiu $sp, $sp, -48
  // 0x001dd9c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dd9c8: VU/COP2 0x7fb00010
  // 0x001dd9cc: unknown op=0x39 raw=0xe7b50004
  // 0x001dd9d0: unknown op=0x39 raw=0xe7b40000
  // 0x001dd9d4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dd9d8: unknown op=0x11 raw=0x46006546
  // 0x001dd9dc: unknown op=0x11 raw=0x46006d06
  // 0x001dd9e0: lui $at, 0x0164
  // 0x001dd9e4: unknown op=0x25 raw=0x9423a440
  // 0x001dd9e8: addiu $v0, $zero, 1
  // 0x001dd9ec: beq $v1, $v0, -> 0x001dda00
  // 0x001dd9f0: nop
  // 0x001dd9f4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001dd9f8: beq $zero, $zero, -> 0x001dda50
  // 0x001dd9fc: nop
}
