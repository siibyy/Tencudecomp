// Tenchu Wrath of Heaven PS2 - FUN_001D9E80 size 64
int FUN_001D9E80(){
  // 0x001d9e80: addiu $sp, $sp, -48
  // 0x001d9e84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d9e88: VU/COP2 0x7fb10010
  // 0x001d9e8c: VU/COP2 0x7fb00000
  // 0x001d9e90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d9e94: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001d9e98: unknown op=0x21 raw=0x84830042
  // 0x001d9e9c: bne $v1, $zero, -> 0x001d9eb4
  // 0x001d9ea0: nop
  // 0x001d9ea4: unknown op=0x21 raw=0x86230040
  // 0x001d9ea8: unknown op=0x0a raw=0x2861001f
  // 0x001d9eac: beq $at, $zero, -> 0x001d9f40
  // 0x001d9eb0: nop
  // 0x001d9eb4: lw $a0, -28464($gp)
  // 0x001d9eb8: jal 0x002b5e30
  // 0x001d9ebc: nop
}
