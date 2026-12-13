// Tenchu Wrath of Heaven PS2 - FUN_00201C50 size 64
int FUN_00201C50(){
  // 0x00201c50: addiu $sp, $sp, -32
  // 0x00201c54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00201c58: VU/COP2 0x7fb00000
  // 0x00201c5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00201c60: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00201c64: lw $a1, 816($a0)
  // 0x00201c68: andi $v1, $a1, 0x0200
  // 0x00201c6c: beq $v1, $zero, -> 0x00201c9c
  // 0x00201c70: nop
  // 0x00201c74: addiu $a1, $zero, 3
  // 0x00201c78: jal 0x0023c280
  // 0x00201c7c: nop
  // 0x00201c80: lw $v1, 1224($s0)
  // 0x00201c84: lui $v0, 0x0003
  // 0x00201c88: or $v0, $v1, $v0
  // 0x00201c8c: sw $v0, 1224($s0)
}
