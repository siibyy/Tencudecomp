// Tenchu Wrath of Heaven PS2 - FUN_001C1E70 size 64
int FUN_001C1E70(){
  // 0x001c1e70: addiu $sp, $sp, -272
  // 0x001c1e74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c1e78: VU/COP2 0x7fb20020
  // 0x001c1e7c: VU/COP2 0x7fb10010
  // 0x001c1e80: VU/COP2 0x7fb00000
  // 0x001c1e84: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001c1e88: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001c1e8c: lw $v1, -28608($gp)
  // 0x001c1e90: addiu $v1, $v1, 112
  // 0x001c1e94: unknown op=0x36 raw=0xd8640000
  // 0x001c1e98: unknown op=0x36 raw=0xd8650010
  // 0x001c1e9c: unknown op=0x36 raw=0xd8660020
  // 0x001c1ea0: unknown op=0x36 raw=0xd8670030
  // 0x001c1ea4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c1ea8: beq $zero, $zero, -> 0x001c213c
  // 0x001c1eac: nop
}
