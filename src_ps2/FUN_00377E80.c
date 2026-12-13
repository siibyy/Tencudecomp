// Tenchu Wrath of Heaven PS2 - FUN_00377E80 size 64
int FUN_00377E80(){
  // 0x00377e80: addiu $sp, $sp, -32
  // 0x00377e84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00377e88: VU/COP2 0x7fb00000
  // 0x00377e8c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00377e90: unknown op=0x21 raw=0x84a40008
  // 0x00377e94: addiu $v1, $zero, 1
  // 0x00377e98: beq $a0, $v1, -> 0x00377ed8
  // 0x00377e9c: nop
  // 0x00377ea0: beq $a0, $zero, -> 0x00377eb0
  // 0x00377ea4: nop
  // 0x00377ea8: beq $zero, $zero, -> 0x00377f2c
  // 0x00377eac: nop
  // 0x00377eb0: lui $v0, 0x4248
  // 0x00377eb4: sw $v0, 0($s0)
  // 0x00377eb8: unknown op=0x28 raw=0xa2000004
  // 0x00377ebc: addiu $a0, $zero, 10
}
