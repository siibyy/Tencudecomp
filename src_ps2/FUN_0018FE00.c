// Tenchu Wrath of Heaven PS2 - FUN_0018FE00 size 64
int FUN_0018FE00(){
  // 0x0018fe00: addiu $sp, $sp, -48
  // 0x0018fe04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018fe08: VU/COP2 0x7fb10010
  // 0x0018fe0c: VU/COP2 0x7fb00000
  // 0x0018fe10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0018fe14: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0018fe18: addiu $a0, $s1, 32
  // 0x0018fe1c: jal 0x0024b550
  // 0x0018fe20: nop
  // 0x0018fe24: beq $v0, $zero, -> 0x0018fe9c
  // 0x0018fe28: nop
  // 0x0018fe2c: unknown op=0x21 raw=0x86030006
  // 0x0018fe30: addiu $v0, $zero, 1
  // 0x0018fe34: beq $v1, $v0, -> 0x0018fe6c
  // 0x0018fe38: nop
  // 0x0018fe3c: beq $v1, $zero, -> 0x0018fe4c
}
