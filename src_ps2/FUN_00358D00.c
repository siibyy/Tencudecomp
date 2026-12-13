// Tenchu Wrath of Heaven PS2 - FUN_00358D00 size 64
int FUN_00358D00(){
  // 0x00358d00: addiu $sp, $sp, -48
  // 0x00358d04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00358d08: lui $v1, 0x0045
  // 0x00358d0c: addiu $v1, $v1, 23824
  // 0x00358d10: addiu $a1, $sp, 16
  // 0x00358d14: lq $a2, 0($v1) // PS2 128-bit
  // 0x00358d18: lq $v1, 16($v1) // PS2 128-bit
  // 0x00358d1c: VU/COP2 0x7ca60000
  // 0x00358d20: VU/COP2 0x7ca30010
  // 0x00358d24: lw $v1, -28456($gp)
  // 0x00358d28: andi $v1, $v1, 0x0001
  // 0x00358d2c: bne $v1, $zero, -> 0x00358d5c
  // 0x00358d30: nop
  // 0x00358d34: unknown op=0x21 raw=0x84860020
  // 0x00358d38: lui $at, 0x0050
  // 0x00358d3c: unknown op=0x20 raw=0x80230e61
}
