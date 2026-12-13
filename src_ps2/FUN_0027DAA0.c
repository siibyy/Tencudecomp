// Tenchu Wrath of Heaven PS2 - FUN_0027DAA0 size 64
int FUN_0027DAA0(){
  // 0x0027daa0: addiu $sp, $sp, -128
  // 0x0027daa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027daa8: VU/COP2 0x7fb10020
  // 0x0027daac: VU/COP2 0x7fb00010
  // 0x0027dab0: unknown op=0x39 raw=0xe7b50004
  // 0x0027dab4: unknown op=0x39 raw=0xe7b40000
  // 0x0027dab8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027dabc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027dac0: unknown op=0x11 raw=0x46006546
  // 0x0027dac4: unknown op=0x11 raw=0x46006d06
  // 0x0027dac8: addiu $a1, $sp, 64
  // 0x0027dacc: jal 0x002488d0
  // 0x0027dad0: nop
  // 0x0027dad4: bne $v0, $zero, -> 0x0027dae8
  // 0x0027dad8: nop
  // 0x0027dadc: daddu $v0, $zero, $zero // 64-bit PS2
}
