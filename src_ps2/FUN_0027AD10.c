// Tenchu Wrath of Heaven PS2 - FUN_0027AD10 size 64
int FUN_0027AD10(){
  // 0x0027ad10: addiu $sp, $sp, -32
  // 0x0027ad14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027ad18: VU/COP2 0x7fb00000
  // 0x0027ad1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027ad20: unknown op=0x21 raw=0x848302f2
  // 0x0027ad24: addiu $v0, $zero, 2
  // 0x0027ad28: beq $v1, $v0, -> 0x0027ae24
  // 0x0027ad2c: nop
  // 0x0027ad30: addiu $v0, $zero, 1
  // 0x0027ad34: beq $v1, $v0, -> 0x0027ae24
  // 0x0027ad38: nop
  // 0x0027ad3c: beq $v1, $zero, -> 0x0027ad4c
  // 0x0027ad40: nop
  // 0x0027ad44: beq $zero, $zero, -> 0x0027af10
  // 0x0027ad48: nop
  // 0x0027ad4c: daddu $v1, $zero, $zero // 64-bit PS2
}
