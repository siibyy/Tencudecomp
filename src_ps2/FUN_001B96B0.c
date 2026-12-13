// Tenchu Wrath of Heaven PS2 - FUN_001B96B0 size 64
int FUN_001B96B0(){
  // 0x001b96b0: addiu $sp, $sp, -64
  // 0x001b96b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b96b8: VU/COP2 0x7fb20020
  // 0x001b96bc: VU/COP2 0x7fb10010
  // 0x001b96c0: VU/COP2 0x7fb00000
  // 0x001b96c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b96c8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b96cc: unknown op=0x21 raw=0x87849004
  // 0x001b96d0: addiu $v1, $zero, 10
  // 0x001b96d4: beq $a0, $v1, -> 0x001b9808
  // 0x001b96d8: nop
  // 0x001b96dc: addiu $v1, $zero, 9
  // 0x001b96e0: beq $a0, $v1, -> 0x001b9808
  // 0x001b96e4: nop
  // 0x001b96e8: addiu $v1, $zero, 8
  // 0x001b96ec: beq $a0, $v1, -> 0x001b9808
}
