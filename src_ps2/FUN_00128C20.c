// Tenchu Wrath of Heaven PS2 - FUN_00128C20 size 64
int FUN_00128C20(){
  // 0x00128c20: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00128c24: beq $zero, $zero, -> 0x00128cc4
  // 0x00128c28: nop
  // 0x00128c2c: sll $v1, $v0, 2
  // 0x00128c30: addu $v1, $v1, $v0
  // 0x00128c34: sll $t1, $v1, 2
  // 0x00128c38: lui $v1, 0x0050
  // 0x00128c3c: addiu $v1, $v1, -528
  // 0x00128c40: addu $t0, $v1, $t1
  // 0x00128c44: unknown op=0x21 raw=0x85030000
  // 0x00128c48: bne $v1, $zero, -> 0x00128cbc
  // 0x00128c4c: nop
  // 0x00128c50: addiu $v1, $zero, 1
  // 0x00128c54: unknown op=0x29 raw=0xa5030000
  // 0x00128c58: lui $v1, 0x0050
  // 0x00128c5c: addiu $v1, $v1, -526
}
