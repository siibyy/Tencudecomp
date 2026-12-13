// Tenchu Wrath of Heaven PS2 - FUN_00101EE8 size 64
int FUN_00101EE8(){
  // 0x00101ee8: beq $a1, $zero, -> 0x00101f14
  // 0x00101eec: addiu $v0, $a1, -1
  // 0x00101ef0: addiu $v1, $zero, -1
  // 0x00101ef4: nop
  // 0x00101ef8: sb $zero, 0($a0)
  // 0x00101efc: addiu $v0, $v0, -1
  // 0x00101f00: addiu $a0, $a0, 1
  // 0x00101f04: nop
  // 0x00101f08: nop
  // 0x00101f0c: bne $v0, $v1, -> 0x00101ef8
  // 0x00101f10: nop
  // 0x00101f14: jr $ra
  // 0x00101f18: nop
  // 0x00101f1c: nop
  // 0x00101f20: sltiu $v0, $a0, 10
  // 0x00101f24: beq $v0, $zero, -> 0x00101f40
}
