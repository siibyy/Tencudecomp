// Tenchu Wrath of Heaven PS2 - FUN_001D1E90 size 64
int FUN_001D1E90(){
  // 0x001d1e90: addiu $sp, $sp, -48
  // 0x001d1e94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d1e98: VU/COP2 0x7fb10010
  // 0x001d1e9c: VU/COP2 0x7fb00000
  // 0x001d1ea0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d1ea4: unknown op=0x21 raw=0x84830226
  // 0x001d1ea8: unknown op=0x0a raw=0x2861000e
  // 0x001d1eac: beq $at, $zero, -> 0x001d1ee0
  // 0x001d1eb0: nop
  // 0x001d1eb4: unknown op=0x0a raw=0x2863000a
  // 0x001d1eb8: bne $v1, $zero, -> 0x001d1ee0
  // 0x001d1ebc: nop
  // 0x001d1ec0: lui $v0, 0x00ff
  // 0x001d1ec4: ori $a0, $v0, 0xffff
  // 0x001d1ec8: lui $v0, 0x80ff
  // 0x001d1ecc: ori $a1, $v0, 0xffff
}
