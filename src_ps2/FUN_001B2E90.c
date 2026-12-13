// Tenchu Wrath of Heaven PS2 - FUN_001B2E90 size 64
int FUN_001B2E90(){
  // 0x001b2e90: addiu $sp, $sp, -32
  // 0x001b2e94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b2e98: VU/COP2 0x7fb00000
  // 0x001b2e9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b2ea0: lui $a0, 0x001b
  // 0x001b2ea4: addiu $a0, $a0, 12048
  // 0x001b2ea8: addiu $a1, $zero, 23000
  // 0x001b2eac: addiu $a2, $zero, 64
  // 0x001b2eb0: lui $a3, 0x0047
  // 0x001b2eb4: addiu $a3, $a3, -2600
  // 0x001b2eb8: jal 0x002e37c0
  // 0x001b2ebc: nop
  // 0x001b2ec0: beq $v0, $zero, -> 0x001b2ef0
  // 0x001b2ec4: nop
  // 0x001b2ec8: lui $v1, 0x001b
  // 0x001b2ecc: addiu $v1, $v1, 12288
}
