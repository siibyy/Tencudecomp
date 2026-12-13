// Tenchu Wrath of Heaven PS2 - FUN_002D0F00 size 64
int FUN_002D0F00(){
  // 0x002d0f00: unknown op=0x0a raw=0x28810003
  // 0x002d0f04: bne $at, $zero, -> 0x002d0fd8
  // 0x002d0f08: nop
  // 0x002d0f0c: addi $v1, $a0, -86
  // 0x002d0f10: unknown op=0x0b raw=0x2c610012
  // 0x002d0f14: beq $at, $zero, -> 0x002d0fd4
  // 0x002d0f18: nop
  // 0x002d0f1c: lui $a0, 0x0047
  // 0x002d0f20: addiu $a0, $a0, 23344
  // 0x002d0f24: sll $v1, $v1, 2
  // 0x002d0f28: addu $v1, $v1, $a0
  // 0x002d0f2c: lw $v1, 0($v1)
  // 0x002d0f30: jr $v1
  // 0x002d0f34: nop
  // 0x002d0f38: addiu $a0, $zero, 12
  // 0x002d0f3c: beq $zero, $zero, -> 0x002d0fd8
}
