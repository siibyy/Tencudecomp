// Tenchu Wrath of Heaven PS2 - FUN_0036BB00 size 64
int FUN_0036BB00(){
  // 0x0036bb00: addiu $sp, $sp, -32
  // 0x0036bb04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0036bb08: VU/COP2 0x7fb00000
  // 0x0036bb0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0036bb10: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0036bb14: lw $a1, 816($a0)
  // 0x0036bb18: andi $v1, $a1, 0x0200
  // 0x0036bb1c: beq $v1, $zero, -> 0x0036bb4c
  // 0x0036bb20: nop
  // 0x0036bb24: addiu $a1, $zero, 3
  // 0x0036bb28: jal 0x0023c280
  // 0x0036bb2c: nop
  // 0x0036bb30: lw $v1, 1224($s0)
  // 0x0036bb34: lui $v0, 0x0003
  // 0x0036bb38: or $v0, $v1, $v0
  // 0x0036bb3c: sw $v0, 1224($s0)
}
