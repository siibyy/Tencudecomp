// Tenchu Wrath of Heaven PS2 - FUN_00326E10 size 64
int FUN_00326E10(){
  // 0x00326e10: addiu $sp, $sp, -48
  // 0x00326e14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00326e18: VU/COP2 0x7fb10010
  // 0x00326e1c: VU/COP2 0x7fb00000
  // 0x00326e20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00326e24: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00326e28: unknown op=0x21 raw=0x84a3000a
  // 0x00326e2c: addiu $v0, $zero, 1
  // 0x00326e30: beq $v1, $v0, -> 0x00326e74
  // 0x00326e34: nop
  // 0x00326e38: beq $v1, $zero, -> 0x00326e48
  // 0x00326e3c: nop
  // 0x00326e40: beq $zero, $zero, -> 0x00326f34
  // 0x00326e44: nop
  // 0x00326e48: addiu $a0, $zero, 3
  // 0x00326e4c: jal 0x00151650
}
