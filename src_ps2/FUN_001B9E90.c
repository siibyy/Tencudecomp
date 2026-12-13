// Tenchu Wrath of Heaven PS2 - FUN_001B9E90 size 64
int FUN_001B9E90(){
  // 0x001b9e90: addiu $sp, $sp, -48
  // 0x001b9e94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b9e98: VU/COP2 0x7fb10010
  // 0x001b9e9c: VU/COP2 0x7fb00000
  // 0x001b9ea0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b9ea4: unknown op=0x21 raw=0x87849004
  // 0x001b9ea8: addiu $v1, $zero, 10
  // 0x001b9eac: beq $a0, $v1, -> 0x001b9ffc
  // 0x001b9eb0: nop
  // 0x001b9eb4: addiu $v1, $zero, 9
  // 0x001b9eb8: beq $a0, $v1, -> 0x001b9ffc
  // 0x001b9ebc: nop
  // 0x001b9ec0: addiu $v1, $zero, 8
  // 0x001b9ec4: beq $a0, $v1, -> 0x001b9ffc
  // 0x001b9ec8: nop
  // 0x001b9ecc: addiu $v1, $zero, 7
}
