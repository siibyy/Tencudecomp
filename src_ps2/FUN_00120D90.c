// Tenchu Wrath of Heaven PS2 - FUN_00120D90 size 64
int FUN_00120D90(){
  // 0x00120d90: addiu $sp, $sp, -112
  // 0x00120d94: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120d98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00120d9c: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00120da0: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00120da4: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x00120da8: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00120dac: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x00120db0: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00120db4: unknown op=0x0b raw=0x2e220011
  // 0x00120db8: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120dbc: beq $v0, $zero, -> 0x00120dd4
  // 0x00120dc0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120dc4: jal 0x001211f0
  // 0x00120dc8: nop
  // 0x00120dcc: beq $zero, $zero, -> 0x00120f40
}
