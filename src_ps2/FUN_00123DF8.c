// Tenchu Wrath of Heaven PS2 - FUN_00123DF8 size 64
int FUN_00123DF8(){
  // 0x00123df8: lui $a1, 0x0047
  // 0x00123dfc: addiu $v0, $a0, -32
  // 0x00123e00: addiu $a1, $a1, -8647
  // 0x00123e04: addu $a1, $a0, $a1
  // 0x00123e08: unknown op=0x24 raw=0x90a30000
  // 0x00123e0c: andi $v1, $v1, 0x0002
  // 0x00123e10: jr $ra
  // 0x00123e14: unknown op=0x00 raw=0x0083100a
  // 0x00123e18: addiu $sp, $sp, -32
  // 0x00123e1c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123e20: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00123e24: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00123e28: lw $v0, 8($s0)
  // 0x00123e2c: bne $v0, $zero, -> 0x00123e3c
  // 0x00123e30: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00123e34: beq $zero, $zero, -> 0x00123e4c
}
