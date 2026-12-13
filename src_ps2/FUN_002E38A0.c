// Tenchu Wrath of Heaven PS2 - FUN_002E38A0 size 64
int FUN_002E38A0(){
  // 0x002e38a0: addiu $sp, $sp, -32
  // 0x002e38a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e38a8: VU/COP2 0x7fb00000
  // 0x002e38ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e38b0: unknown op=0x21 raw=0x84850008
  // 0x002e38b4: unknown op=0x21 raw=0x84830018
  // 0x002e38b8: bne $a1, $v1, -> 0x002e38c8
  // 0x002e38bc: nop
  // 0x002e38c0: jal 0x0011e870
  // 0x002e38c4: nop
  // 0x002e38c8: lw $a1, 12($s0)
  // 0x002e38cc: lw $a2, 16($s0)
  // 0x002e38d0: unknown op=0x21 raw=0x86030008
  // 0x002e38d4: unknown op=0x21 raw=0x86040018
  // 0x002e38d8: unknown op=0x00 raw=0x0083082a
  // 0x002e38dc: beq $at, $zero, -> 0x002e3954
}
