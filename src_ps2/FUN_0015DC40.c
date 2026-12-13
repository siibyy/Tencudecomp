// Tenchu Wrath of Heaven PS2 - FUN_0015DC40 size 64
int FUN_0015DC40(){
  // 0x0015dc40: addiu $sp, $sp, -32
  // 0x0015dc44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015dc48: VU/COP2 0x7fb00000
  // 0x0015dc4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015dc50: unknown op=0x24 raw=0x90820552
  // 0x0015dc54: andi $v0, $v0, 0x00fc
  // 0x0015dc58: unknown op=0x28 raw=0xa0820552
  // 0x0015dc5c: sw $zero, 912($a0)
  // 0x0015dc60: unknown op=0x29 raw=0xa480037c
  // 0x0015dc64: jal 0x0023bf10
  // 0x0015dc68: nop
  // 0x0015dc6c: beq $v0, $zero, -> 0x0015dc94
  // 0x0015dc70: nop
  // 0x0015dc74: unknown op=0x24 raw=0x9203038b
  // 0x0015dc78: sll $a0, $v1, 1
  // 0x0015dc7c: lui $v1, 0x0059
}
