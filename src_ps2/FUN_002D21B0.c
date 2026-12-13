// Tenchu Wrath of Heaven PS2 - FUN_002D21B0 size 64
int FUN_002D21B0(){
  // 0x002d21b0: addiu $sp, $sp, -48
  // 0x002d21b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d21b8: VU/COP2 0x7fb10010
  // 0x002d21bc: VU/COP2 0x7fb00000
  // 0x002d21c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d21c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d21c8: lui $at, 0x0187
  // 0x002d21cc: unknown op=0x20 raw=0x80243135
  // 0x002d21d0: jal 0x002d2080
  // 0x002d21d4: nop
  // 0x002d21d8: andi $v1, $v0, 0xffff
  // 0x002d21dc: andi $v0, $s1, 0xffff
  // 0x002d21e0: unknown op=0x00 raw=0x0062082a
  // 0x002d21e4: beq $at, $zero, -> 0x002d21f0
  // 0x002d21e8: nop
  // 0x002d21ec: daddu $s1, $v1, $zero // 64-bit PS2
}
