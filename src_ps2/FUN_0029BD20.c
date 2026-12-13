// Tenchu Wrath of Heaven PS2 - FUN_0029BD20 size 64
int FUN_0029BD20(){
  // 0x0029bd20: addiu $sp, $sp, -32
  // 0x0029bd24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0029bd28: VU/COP2 0x7fb00000
  // 0x0029bd2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0029bd30: beq $s0, $zero, -> 0x0029bd78
  // 0x0029bd34: nop
  // 0x0029bd38: sw $a1, 168($s0)
  // 0x0029bd3c: lw $v0, 168($s0)
  // 0x0029bd40: unknown op=0x25 raw=0x94420320
  // 0x0029bd44: unknown op=0x29 raw=0xa60200b4
  // 0x0029bd48: unknown op=0x21 raw=0x86020084
  // 0x0029bd4c: sll $v1, $v0, 3
  // 0x0029bd50: lui $v0, 0x0040
  // 0x0029bd54: addiu $v0, $v0, 15796
  // 0x0029bd58: addu $v0, $v0, $v1
  // 0x0029bd5c: lw $v0, 0($v0)
}
