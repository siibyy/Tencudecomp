// Tenchu Wrath of Heaven PS2 - FUN_002D06C0 size 64
int FUN_002D06C0(){
  // 0x002d06c0: addiu $sp, $sp, -192
  // 0x002d06c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d06c8: VU/COP2 0x7fb10010
  // 0x002d06cc: VU/COP2 0x7fb00000
  // 0x002d06d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d06d4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d06d8: unknown op=0x29 raw=0xa7a000be
  // 0x002d06dc: addiu $a0, $sp, 190
  // 0x002d06e0: addiu $a1, $s0, 32
  // 0x002d06e4: jal 0x002cfff0
  // 0x002d06e8: nop
  // 0x002d06ec: beq $v0, $zero, -> 0x002d08d8
  // 0x002d06f0: nop
  // 0x002d06f4: addiu $a1, $sp, 48
  // 0x002d06f8: lq $t0, 32($v0) // PS2 128-bit
  // 0x002d06fc: VU/COP2 0x7ca80000
}
