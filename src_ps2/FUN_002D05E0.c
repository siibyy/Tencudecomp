// Tenchu Wrath of Heaven PS2 - FUN_002D05E0 size 64
int FUN_002D05E0(){
  // 0x002d05e0: addiu $sp, $sp, -112
  // 0x002d05e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d05e8: VU/COP2 0x7fb10010
  // 0x002d05ec: VU/COP2 0x7fb00000
  // 0x002d05f0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002d05f4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002d05f8: unknown op=0x29 raw=0xa7a0006e
  // 0x002d05fc: addiu $a0, $sp, 110
  // 0x002d0600: jal 0x002cfff0
  // 0x002d0604: nop
  // 0x002d0608: beq $v0, $zero, -> 0x002d06a0
  // 0x002d060c: nop
  // 0x002d0610: addiu $a1, $sp, 48
  // 0x002d0614: lq $t0, 32($v0) // PS2 128-bit
  // 0x002d0618: VU/COP2 0x7ca80000
  // 0x002d061c: unknown op=0x31 raw=0xc4400034
}
