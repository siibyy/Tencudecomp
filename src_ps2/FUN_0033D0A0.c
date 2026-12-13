// Tenchu Wrath of Heaven PS2 - FUN_0033D0A0 size 64
int FUN_0033D0A0(){
  // 0x0033d0a0: addiu $sp, $sp, -288
  // 0x0033d0a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0033d0a8: VU/COP2 0x7fb10010
  // 0x0033d0ac: VU/COP2 0x7fb00000
  // 0x0033d0b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0033d0b4: lw $v1, -28608($gp)
  // 0x0033d0b8: addiu $v1, $v1, 112
  // 0x0033d0bc: unknown op=0x36 raw=0xd8640000
  // 0x0033d0c0: unknown op=0x36 raw=0xd8650010
  // 0x0033d0c4: unknown op=0x36 raw=0xd8660020
  // 0x0033d0c8: unknown op=0x36 raw=0xd8670030
  // 0x0033d0cc: addiu $v1, $zero, 64
  // 0x0033d0d0: sw $v1, 192($sp)
  // 0x0033d0d4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033d0d8: beq $zero, $zero, -> 0x0033d11c
  // 0x0033d0dc: nop
}
