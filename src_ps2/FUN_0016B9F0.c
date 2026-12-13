// Tenchu Wrath of Heaven PS2 - FUN_0016B9F0 size 64
int FUN_0016B9F0(){
  // 0x0016b9f0: addiu $sp, $sp, -80
  // 0x0016b9f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0016b9f8: VU/COP2 0x7fb10010
  // 0x0016b9fc: VU/COP2 0x7fb00000
  // 0x0016ba00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0016ba04: addiu $s0, $s1, 1744
  // 0x0016ba08: lui $v0, 0x0039
  // 0x0016ba0c: addiu $v0, $v0, -1680
  // 0x0016ba10: addiu $a1, $sp, 48
  // 0x0016ba14: lq $v1, 0($v0) // PS2 128-bit
  // 0x0016ba18: ld $v0, 16($v0) // PS2 64-bit Load Doubleword
  // 0x0016ba1c: VU/COP2 0x7ca30000
  // 0x0016ba20: sd $v0, 16($a1) // PS2 64-bit Store Doubleword
  // 0x0016ba24: unknown op=0x21 raw=0x848402f4
  // 0x0016ba28: addiu $v1, $zero, 3
  // 0x0016ba2c: beq $a0, $v1, -> 0x0016bb08
}
