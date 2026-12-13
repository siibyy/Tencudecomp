// Tenchu Wrath of Heaven PS2 - FUN_0023B9F0 size 64
int FUN_0023B9F0(){
  // 0x0023b9f0: addiu $sp, $sp, -32
  // 0x0023b9f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023b9f8: VU/COP2 0x7fb00000
  // 0x0023b9fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023ba00: unknown op=0x21 raw=0x84a40084
  // 0x0023ba04: addiu $v0, $zero, 10053
  // 0x0023ba08: beq $a0, $v0, -> 0x0023ba6c
  // 0x0023ba0c: nop
  // 0x0023ba10: addiu $v0, $zero, 10033
  // 0x0023ba14: beq $a0, $v0, -> 0x0023ba60
  // 0x0023ba18: nop
  // 0x0023ba1c: addiu $v0, $zero, 10047
  // 0x0023ba20: beq $a0, $v0, -> 0x0023ba60
  // 0x0023ba24: nop
  // 0x0023ba28: addiu $v0, $zero, 10032
  // 0x0023ba2c: beq $a0, $v0, -> 0x0023ba60
}
