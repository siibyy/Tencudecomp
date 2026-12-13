// Tenchu Wrath of Heaven PS2 - FUN_002A3B00 size 64
int FUN_002A3B00(){
  // 0x002a3b00: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002a3b04: beq $zero, $zero, -> 0x002a3b20
  // 0x002a3b08: nop
  // 0x002a3b0c: sll $a0, $a1, 2
  // 0x002a3b10: addiu $v1, $gp, -28048
  // 0x002a3b14: addu $v1, $v1, $a0
  // 0x002a3b18: sw $zero, 0($v1)
  // 0x002a3b1c: addiu $a1, $a1, 1
  // 0x002a3b20: unknown op=0x0a raw=0x28a30002
  // 0x002a3b24: bne $v1, $zero, -> 0x002a3b0c
  // 0x002a3b28: nop
  // 0x002a3b2c: jr $ra
  // 0x002a3b30: nop
  // 0x002a3b34: nop
  // 0x002a3b38: nop
  // 0x002a3b3c: nop
}
