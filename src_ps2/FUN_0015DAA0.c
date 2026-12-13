// Tenchu Wrath of Heaven PS2 - FUN_0015DAA0 size 64
int FUN_0015DAA0(){
  // 0x0015daa0: addiu $sp, $sp, -64
  // 0x0015daa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0015daa8: VU/COP2 0x7fb20020
  // 0x0015daac: VU/COP2 0x7fb10010
  // 0x0015dab0: VU/COP2 0x7fb00000
  // 0x0015dab4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0015dab8: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0015dabc: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x0015dac0: lw $v1, 808($a0)
  // 0x0015dac4: unknown op=0x24 raw=0x90640001
  // 0x0015dac8: addiu $v1, $zero, 54
  // 0x0015dacc: beq $a0, $v1, -> 0x0015dc0c
  // 0x0015dad0: nop
  // 0x0015dad4: addiu $v1, $zero, 43
  // 0x0015dad8: beq $a0, $v1, -> 0x0015dc0c
  // 0x0015dadc: nop
}
