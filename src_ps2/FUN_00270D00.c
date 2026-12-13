// Tenchu Wrath of Heaven PS2 - FUN_00270D00 size 64
int FUN_00270D00(){
  // 0x00270d00: beq $a0, $zero, -> 0x00270d14
  // 0x00270d04: nop
  // 0x00270d08: addiu $v1, $zero, 1
  // 0x00270d0c: bne $a0, $v1, -> 0x00270d68
  // 0x00270d10: nop
  // 0x00270d14: lui $v1, 0x0187
  // 0x00270d18: addiu $v1, $v1, 12632
  // 0x00270d1c: addu $v1, $v1, $a0
  // 0x00270d20: unknown op=0x20 raw=0x80630000
  // 0x00270d24: beq $v1, $zero, -> 0x00270d68
  // 0x00270d28: nop
  // 0x00270d2c: addiu $t1, $zero, 1
  // 0x00270d30: sll $t0, $a0, 1
  // 0x00270d34: addiu $v1, $gp, -28240
  // 0x00270d38: addu $v1, $v1, $t0
  // 0x00270d3c: unknown op=0x29 raw=0xa4690000
}
