// Tenchu Wrath of Heaven PS2 - FUN_0019A4C0 size 64
int FUN_0019A4C0(){
  // 0x0019a4c0: addiu $sp, $sp, -32
  // 0x0019a4c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019a4c8: VU/COP2 0x7fb00000
  // 0x0019a4cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0019a4d0: unknown op=0x21 raw=0x84820038
  // 0x0019a4d4: unknown op=0x0a raw=0x2842001e
  // 0x0019a4d8: bne $v0, $zero, -> 0x0019a50c
  // 0x0019a4dc: nop
  // 0x0019a4e0: addiu $a1, $s0, 64
  // 0x0019a4e4: jal 0x0019a5e0
  // 0x0019a4e8: nop
  // 0x0019a4ec: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0019a4f0: addiu $a1, $s0, 128
  // 0x0019a4f4: jal 0x0019b290
  // 0x0019a4f8: nop
  // 0x0019a4fc: daddu $a0, $s0, $zero // 64-bit PS2
}
