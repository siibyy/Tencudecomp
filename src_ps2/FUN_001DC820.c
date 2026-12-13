// Tenchu Wrath of Heaven PS2 - FUN_001DC820 size 64
int FUN_001DC820(){
  // 0x001dc820: addiu $sp, $sp, -48
  // 0x001dc824: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dc828: VU/COP2 0x7fb10010
  // 0x001dc82c: VU/COP2 0x7fb00000
  // 0x001dc830: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001dc834: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001dc838: beq $zero, $zero, -> 0x001dc860
  // 0x001dc83c: nop
  // 0x001dc840: sll $v1, $s0, 4
  // 0x001dc844: lui $v0, 0x0039
  // 0x001dc848: addiu $v0, $v0, 18960
  // 0x001dc84c: addu $a0, $v0, $v1
  // 0x001dc850: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001dc854: jal 0x001dc890
  // 0x001dc858: nop
  // 0x001dc85c: addiu $s0, $s0, 1
}
