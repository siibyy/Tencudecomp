// Tenchu Wrath of Heaven PS2 - FUN_001E81D0 size 64
int FUN_001E81D0(){
  // 0x001e81d0: addiu $sp, $sp, -96
  // 0x001e81d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e81d8: VU/COP2 0x7fb30030
  // 0x001e81dc: VU/COP2 0x7fb20020
  // 0x001e81e0: VU/COP2 0x7fb10010
  // 0x001e81e4: VU/COP2 0x7fb00000
  // 0x001e81e8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001e81ec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e81f0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e81f4: beq $zero, $zero, -> 0x001e8774
  // 0x001e81f8: nop
  // 0x001e81fc: sll $v1, $s0, 1
  // 0x001e8200: addu $a1, $v1, $s2
  // 0x001e8204: unknown op=0x21 raw=0x84a40e10
  // 0x001e8208: addiu $v1, $zero, 1
  // 0x001e820c: beq $a0, $v1, -> 0x001e8604
}
