// Tenchu Wrath of Heaven PS2 - FUN_0015E4B0 size 64
int FUN_0015E4B0(){
  // 0x0015e4b0: addiu $sp, $sp, -80
  // 0x0015e4b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0015e4b8: VU/COP2 0x7fb20020
  // 0x0015e4bc: VU/COP2 0x7fb10010
  // 0x0015e4c0: VU/COP2 0x7fb00000
  // 0x0015e4c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0015e4c8: addiu $s0, $s2, 1744
  // 0x0015e4cc: unknown op=0x21 raw=0x848502f2
  // 0x0015e4d0: addiu $v1, $zero, 2
  // 0x0015e4d4: beq $a1, $v1, -> 0x0015e944
  // 0x0015e4d8: nop
  // 0x0015e4dc: addiu $v1, $zero, 1
  // 0x0015e4e0: beq $a1, $v1, -> 0x0015e744
  // 0x0015e4e4: nop
  // 0x0015e4e8: beq $a1, $zero, -> 0x0015e4f8
  // 0x0015e4ec: nop
}
