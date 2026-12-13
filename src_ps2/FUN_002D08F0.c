// Tenchu Wrath of Heaven PS2 - FUN_002D08F0 size 64
int FUN_002D08F0(){
  // 0x002d08f0: addiu $sp, $sp, -64
  // 0x002d08f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d08f8: VU/COP2 0x7fb00010
  // 0x002d08fc: unknown op=0x39 raw=0xe7b40000
  // 0x002d0900: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002d0904: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x002d0908: addiu $a1, $sp, 60
  // 0x002d090c: addiu $a2, $sp, 62
  // 0x002d0910: jal 0x002cfbd0
  // 0x002d0914: nop
  // 0x002d0918: unknown op=0x11 raw=0x46000506
  // 0x002d091c: unknown op=0x25 raw=0x97a5003c
  // 0x002d0920: unknown op=0x25 raw=0x97a6003e
  // 0x002d0924: beq $a1, $a2, -> 0x002d09c0
  // 0x002d0928: nop
  // 0x002d092c: unknown op=0x00 raw=0x00a6082a
}
