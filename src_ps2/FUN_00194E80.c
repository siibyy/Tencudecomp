// Tenchu Wrath of Heaven PS2 - FUN_00194E80 size 64
int FUN_00194E80(){
  // 0x00194e80: addiu $sp, $sp, -32
  // 0x00194e84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00194e88: VU/COP2 0x7fb00000
  // 0x00194e8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00194e90: lui $a0, 0x0019
  // 0x00194e94: addiu $a0, $a0, 20272
  // 0x00194e98: addiu $a1, $zero, 23000
  // 0x00194e9c: addiu $a2, $zero, 1512
  // 0x00194ea0: lui $a3, 0x0047
  // 0x00194ea4: addiu $a3, $a3, -3288
  // 0x00194ea8: jal 0x002e37c0
  // 0x00194eac: nop
  // 0x00194eb0: beq $v0, $zero, -> 0x00194f0c
  // 0x00194eb4: nop
  // 0x00194eb8: lui $v1, 0x0019
  // 0x00194ebc: addiu $v1, $v1, 21088
}
