// Tenchu Wrath of Heaven PS2 - FUN_0016B880 size 64
int FUN_0016B880(){
  // 0x0016b880: addiu $sp, $sp, -48
  // 0x0016b884: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0016b888: VU/COP2 0x7fb10010
  // 0x0016b88c: VU/COP2 0x7fb00000
  // 0x0016b890: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0016b894: addiu $s0, $s1, 1744
  // 0x0016b898: unknown op=0x21 raw=0x848402f4
  // 0x0016b89c: addiu $v1, $zero, 3
  // 0x0016b8a0: beq $a0, $v1, -> 0x0016b9c4
  // 0x0016b8a4: nop
  // 0x0016b8a8: addiu $v0, $zero, 2
  // 0x0016b8ac: beq $a0, $v0, -> 0x0016b9a8
  // 0x0016b8b0: nop
  // 0x0016b8b4: addiu $v0, $zero, 1
  // 0x0016b8b8: beq $a0, $v0, -> 0x0016b91c
  // 0x0016b8bc: nop
}
