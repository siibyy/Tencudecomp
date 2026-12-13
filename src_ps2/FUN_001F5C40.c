// Tenchu Wrath of Heaven PS2 - FUN_001F5C40 size 64
int FUN_001F5C40(){
  // 0x001f5c40: addiu $sp, $sp, -32
  // 0x001f5c44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001f5c48: VU/COP2 0x7fb00000
  // 0x001f5c4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001f5c50: addiu $a1, $zero, 9
  // 0x001f5c54: addiu $a2, $zero, 11
  // 0x001f5c58: jal 0x0028c240
  // 0x001f5c5c: nop
  // 0x001f5c60: sw $v0, 1388($s0)
  // 0x001f5c64: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001f5c68: addiu $a1, $zero, 9
  // 0x001f5c6c: addiu $a2, $zero, 11
  // 0x001f5c70: jal 0x0028c240
  // 0x001f5c74: nop
  // 0x001f5c78: sw $v0, 796($s0)
  // 0x001f5c7c: addiu $a0, $zero, 5
}
