// Tenchu Wrath of Heaven PS2 - FUN_001ABC10 size 64
int FUN_001ABC10(){
  // 0x001abc10: addiu $sp, $sp, -80
  // 0x001abc14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001abc18: VU/COP2 0x7fb30030
  // 0x001abc1c: VU/COP2 0x7fb20020
  // 0x001abc20: VU/COP2 0x7fb10010
  // 0x001abc24: VU/COP2 0x7fb00000
  // 0x001abc28: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001abc2c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001abc30: unknown op=0x21 raw=0x84a30046
  // 0x001abc34: addiu $v0, $zero, 1
  // 0x001abc38: beq $v1, $v0, -> 0x001abd5c
  // 0x001abc3c: nop
  // 0x001abc40: beq $v1, $zero, -> 0x001abc50
  // 0x001abc44: nop
  // 0x001abc48: beq $zero, $zero, -> 0x001abe10
  // 0x001abc4c: nop
}
