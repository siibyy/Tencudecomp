// Tenchu Wrath of Heaven PS2 - FUN_001AA650 size 64
int FUN_001AA650(){
  // 0x001aa650: addiu $sp, $sp, -80
  // 0x001aa654: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001aa658: VU/COP2 0x7fb20020
  // 0x001aa65c: VU/COP2 0x7fb10010
  // 0x001aa660: VU/COP2 0x7fb00000
  // 0x001aa664: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001aa668: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001aa66c: unknown op=0x21 raw=0x84a307fa
  // 0x001aa670: addiu $v0, $zero, 1
  // 0x001aa674: beq $v1, $v0, -> 0x001aa7d8
  // 0x001aa678: nop
  // 0x001aa67c: beq $v1, $zero, -> 0x001aa68c
  // 0x001aa680: nop
  // 0x001aa684: beq $zero, $zero, -> 0x001aa8a4
  // 0x001aa688: nop
  // 0x001aa68c: daddu $s0, $zero, $zero // 64-bit PS2
}
