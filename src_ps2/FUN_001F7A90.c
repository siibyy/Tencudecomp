// Tenchu Wrath of Heaven PS2 - FUN_001F7A90 size 64
int FUN_001F7A90(){
  // 0x001f7a90: addiu $sp, $sp, -32
  // 0x001f7a94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001f7a98: VU/COP2 0x7fb00000
  // 0x001f7a9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001f7aa0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001f7aa4: lw $v1, 816($a0)
  // 0x001f7aa8: andi $v1, $v1, 0x0200
  // 0x001f7aac: beq $v1, $zero, -> 0x001f7ad4
  // 0x001f7ab0: nop
  // 0x001f7ab4: addiu $a1, $zero, 3
  // 0x001f7ab8: jal 0x0023c280
  // 0x001f7abc: nop
  // 0x001f7ac0: lw $v1, 1224($s0)
  // 0x001f7ac4: lui $v0, 0x0003
  // 0x001f7ac8: or $v0, $v1, $v0
  // 0x001f7acc: sw $v0, 1224($s0)
}
