// Tenchu Wrath of Heaven PS2 - FUN_001F79E0 size 64
int FUN_001F79E0(){
  // 0x001f79e0: addiu $sp, $sp, -48
  // 0x001f79e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001f79e8: VU/COP2 0x7fb10010
  // 0x001f79ec: VU/COP2 0x7fb00000
  // 0x001f79f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001f79f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001f79f8: lw $v0, 816($a0)
  // 0x001f79fc: andi $v0, $v0, 0x0100
  // 0x001f7a00: beq $v0, $zero, -> 0x001f7a2c
  // 0x001f7a04: nop
  // 0x001f7a08: addiu $a0, $zero, 13
  // 0x001f7a0c: jal 0x00151650
  // 0x001f7a10: nop
  // 0x001f7a14: addiu $v1, $v0, 19
  // 0x001f7a18: addiu $v0, $zero, 1
  // 0x001f7a1c: unknown op=0x00 raw=0x00621804
}
