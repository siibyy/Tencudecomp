// Tenchu Wrath of Heaven PS2 - FUN_00312C70 size 64
int FUN_00312C70(){
  // 0x00312c70: addiu $sp, $sp, -64
  // 0x00312c74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00312c78: VU/COP2 0x7fb10010
  // 0x00312c7c: VU/COP2 0x7fb00000
  // 0x00312c80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00312c84: unknown op=0x21 raw=0x848422a4
  // 0x00312c88: addiu $v1, $zero, 4
  // 0x00312c8c: beq $a0, $v1, -> 0x00312f78
  // 0x00312c90: nop
  // 0x00312c94: addiu $v1, $zero, 3
  // 0x00312c98: beq $a0, $v1, -> 0x00312f10
  // 0x00312c9c: nop
  // 0x00312ca0: addiu $v1, $zero, 2
  // 0x00312ca4: beq $a0, $v1, -> 0x00312eb4
  // 0x00312ca8: nop
  // 0x00312cac: addiu $v1, $zero, 1
}
