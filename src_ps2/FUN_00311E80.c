// Tenchu Wrath of Heaven PS2 - FUN_00311E80 size 64
int FUN_00311E80(){
  // 0x00311e80: addiu $sp, $sp, -32
  // 0x00311e84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00311e88: VU/COP2 0x7fb00000
  // 0x00311e8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00311e90: unknown op=0x25 raw=0x948300b8
  // 0x00311e94: andi $v1, $v1, 0x0008
  // 0x00311e98: beq $v1, $zero, -> 0x00311eb4
  // 0x00311e9c: nop
  // 0x00311ea0: jal 0x00229710
  // 0x00311ea4: nop
  // 0x00311ea8: unknown op=0x25 raw=0x960300b8
  // 0x00311eac: andi $v1, $v1, 0xfff7
  // 0x00311eb0: unknown op=0x29 raw=0xa60300b8
  // 0x00311eb4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00311eb8: lq $s0, 0($sp) // PS2 128-bit
  // 0x00311ebc: addiu $sp, $sp, 32
}
