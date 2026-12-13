// Tenchu Wrath of Heaven PS2 - FUN_001A5E80 size 64
int FUN_001A5E80(){
  // 0x001a5e80: addiu $sp, $sp, -32
  // 0x001a5e84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001a5e88: VU/COP2 0x7fb00000
  // 0x001a5e8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a5e90: lui $a0, 0x001a
  // 0x001a5e94: addiu $a0, $a0, 24352
  // 0x001a5e98: addiu $a1, $zero, 23000
  // 0x001a5e9c: addiu $a2, $zero, 480
  // 0x001a5ea0: lui $a3, 0x0047
  // 0x001a5ea4: addiu $a3, $a3, -2800
  // 0x001a5ea8: jal 0x002e37c0
  // 0x001a5eac: nop
  // 0x001a5eb0: beq $v0, $zero, -> 0x001a5f04
  // 0x001a5eb4: nop
  // 0x001a5eb8: lui $v1, 0x001a
  // 0x001a5ebc: addiu $v1, $v1, 25072
}
