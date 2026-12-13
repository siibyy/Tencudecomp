// Tenchu Wrath of Heaven PS2 - FUN_00378B00 size 64
int FUN_00378B00(){
  // 0x00378b00: addiu $sp, $sp, -48
  // 0x00378b04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00378b08: VU/COP2 0x7fb10010
  // 0x00378b0c: VU/COP2 0x7fb00000
  // 0x00378b10: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00378b14: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00378b18: beq $zero, $zero, -> 0x00378b8c
  // 0x00378b1c: nop
  // 0x00378b20: unknown op=0x21 raw=0x8603002e
  // 0x00378b24: andi $v1, $v1, 0x0004
  // 0x00378b28: beq $v1, $zero, -> 0x00378b54
  // 0x00378b2c: nop
  // 0x00378b30: sll $v0, $s1, 1
  // 0x00378b34: addu $v0, $v0, $s1
  // 0x00378b38: sll $v1, $v0, 2
  // 0x00378b3c: lw $v0, 48($s0)
}
