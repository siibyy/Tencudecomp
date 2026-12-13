// Tenchu Wrath of Heaven PS2 - FUN_00165190 size 64
int FUN_00165190(){
  // 0x00165190: addiu $sp, $sp, -96
  // 0x00165194: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00165198: VU/COP2 0x7fb10020
  // 0x0016519c: VU/COP2 0x7fb00010
  // 0x001651a0: unknown op=0x39 raw=0xe7b40000
  // 0x001651a4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001651a8: addiu $s0, $s1, 1744
  // 0x001651ac: unknown op=0x21 raw=0x848402f2
  // 0x001651b0: addiu $v1, $zero, 4
  // 0x001651b4: beq $a0, $v1, -> 0x00165520
  // 0x001651b8: nop
  // 0x001651bc: addiu $v1, $zero, 3
  // 0x001651c0: beq $a0, $v1, -> 0x00165344
  // 0x001651c4: nop
  // 0x001651c8: addiu $v1, $zero, 2
  // 0x001651cc: beq $a0, $v1, -> 0x00165280
}
