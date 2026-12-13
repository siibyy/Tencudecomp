// Tenchu Wrath of Heaven PS2 - FUN_00157B00 size 64
int FUN_00157B00(){
  // 0x00157b00: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00157b04: lw $v1, -31048($gp)
  // 0x00157b08: unknown op=0x25 raw=0x946302f0
  // 0x00157b0c: andi $v1, $v1, 0x0004
  // 0x00157b10: beq $v1, $zero, -> 0x00157b1c
  // 0x00157b14: nop
  // 0x00157b18: ori $v0, $v0, 0x0001
  // 0x00157b1c: lw $v1, -31044($gp)
  // 0x00157b20: unknown op=0x25 raw=0x946302f0
  // 0x00157b24: andi $v1, $v1, 0x0004
  // 0x00157b28: beq $v1, $zero, -> 0x00157b34
  // 0x00157b2c: nop
  // 0x00157b30: ori $v0, $v0, 0x0002
  // 0x00157b34: jr $ra
  // 0x00157b38: nop
  // 0x00157b3c: nop
}
