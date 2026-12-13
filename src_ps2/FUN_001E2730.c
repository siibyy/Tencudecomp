// Tenchu Wrath of Heaven PS2 - FUN_001E2730 size 64
int FUN_001E2730(){
  // 0x001e2730: addiu $sp, $sp, -96
  // 0x001e2734: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e2738: VU/COP2 0x7fb30030
  // 0x001e273c: VU/COP2 0x7fb20020
  // 0x001e2740: VU/COP2 0x7fb10010
  // 0x001e2744: VU/COP2 0x7fb00000
  // 0x001e2748: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001e274c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e2750: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e2754: beq $zero, $zero, -> 0x001e2b5c
  // 0x001e2758: nop
  // 0x001e275c: sll $v1, $s0, 1
  // 0x001e2760: addu $v1, $v1, $s2
  // 0x001e2764: unknown op=0x21 raw=0x84640744
  // 0x001e2768: addiu $v1, $zero, 1
  // 0x001e276c: beq $a0, $v1, -> 0x001e2a4c
}
