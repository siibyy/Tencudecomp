// Tenchu Wrath of Heaven PS2 - FUN_001C1D60 size 64
int FUN_001C1D60(){
  // 0x001c1d60: addiu $sp, $sp, -64
  // 0x001c1d64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c1d68: VU/COP2 0x7fb10010
  // 0x001c1d6c: VU/COP2 0x7fb00000
  // 0x001c1d70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c1d74: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c1d78: lw $v1, -28788($gp)
  // 0x001c1d7c: sll $v0, $v1, 2
  // 0x001c1d80: addu $v1, $v0, $v1
  // 0x001c1d84: sll $v0, $v1, 2
  // 0x001c1d88: addu $v0, $v1, $v0
  // 0x001c1d8c: sll $v0, $v0, 13
  // 0x001c1d90: addu $v0, $a1, $v0
  // 0x001c1d94: addiu $v0, $v0, 32
  // 0x001c1d98: sw $v0, 48($sp)
  // 0x001c1d9c: addiu $a0, $zero, 4
}
