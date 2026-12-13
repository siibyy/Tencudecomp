// Tenchu Wrath of Heaven PS2 - FUN_0025CB10 size 64
int FUN_0025CB10(){
  // 0x0025cb10: addiu $sp, $sp, -16
  // 0x0025cb14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025cb18: unknown op=0x0b raw=0x2c81001b
  // 0x0025cb1c: beq $at, $zero, -> 0x0025cc80
  // 0x0025cb20: nop
  // 0x0025cb24: lui $v1, 0x0047
  // 0x0025cb28: addiu $v1, $v1, 4464
  // 0x0025cb2c: sll $v0, $a0, 2
  // 0x0025cb30: addu $v0, $v0, $v1
  // 0x0025cb34: lw $v0, 0($v0)
  // 0x0025cb38: jr $v0
  // 0x0025cb3c: nop
  // 0x0025cb40: jal 0x0024f3a0
  // 0x0025cb44: nop
  // 0x0025cb48: beq $zero, $zero, -> 0x0025cc84
  // 0x0025cb4c: nop
}
