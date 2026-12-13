// Tenchu Wrath of Heaven PS2 - FUN_0023C7B0 size 64
int FUN_0023C7B0(){
  // 0x0023c7b0: addiu $sp, $sp, -96
  // 0x0023c7b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c7b8: VU/COP2 0x7fb00000
  // 0x0023c7bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c7c0: unknown op=0x21 raw=0x84840084
  // 0x0023c7c4: addiu $v1, $zero, 5100
  // 0x0023c7c8: bne $a0, $v1, -> 0x0023c840
  // 0x0023c7cc: nop
  // 0x0023c7d0: lq $t0, 272($s0) // PS2 128-bit
  // 0x0023c7d4: VU/COP2 0x7e080290
  // 0x0023c7d8: addiu $a0, $sp, 32
  // 0x0023c7dc: lui $a1, 0x0164
  // 0x0023c7e0: addiu $a1, $a1, -23136
  // 0x0023c7e4: unknown op=0x31 raw=0xc60c0124
  // 0x0023c7e8: jal 0x001521b0
  // 0x0023c7ec: nop
}
