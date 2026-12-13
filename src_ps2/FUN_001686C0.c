// Tenchu Wrath of Heaven PS2 - FUN_001686C0 size 64
int FUN_001686C0(){
  // 0x001686c0: addiu $sp, $sp, -48
  // 0x001686c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001686c8: VU/COP2 0x7fb10010
  // 0x001686cc: VU/COP2 0x7fb00000
  // 0x001686d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001686d4: addiu $s0, $s1, 1744
  // 0x001686d8: unknown op=0x21 raw=0x848502f2
  // 0x001686dc: addiu $v1, $zero, 2
  // 0x001686e0: beq $a1, $v1, -> 0x0016878c
  // 0x001686e4: nop
  // 0x001686e8: addiu $v1, $zero, 1
  // 0x001686ec: beq $a1, $v1, -> 0x0016874c
  // 0x001686f0: nop
  // 0x001686f4: beq $a1, $zero, -> 0x00168704
  // 0x001686f8: nop
  // 0x001686fc: beq $zero, $zero, -> 0x001687c0
}
