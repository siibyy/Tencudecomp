// Tenchu Wrath of Heaven PS2 - FUN_00160E60 size 64
int FUN_00160E60(){
  // 0x00160e60: addiu $sp, $sp, -64
  // 0x00160e64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00160e68: VU/COP2 0x7fb10010
  // 0x00160e6c: VU/COP2 0x7fb00000
  // 0x00160e70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00160e74: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00160e78: unknown op=0x21 raw=0x848202f2
  // 0x00160e7c: beq $v0, $zero, -> 0x00160e8c
  // 0x00160e80: nop
  // 0x00160e84: beq $zero, $zero, -> 0x00161004
  // 0x00160e88: nop
  // 0x00160e8c: addiu $a1, $zero, 4
  // 0x00160e90: jal 0x0023c2c0
  // 0x00160e94: nop
  // 0x00160e98: lw $v0, 788($s1)
  // 0x00160e9c: andi $v0, $v0, 0x0010
}
