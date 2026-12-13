// Tenchu Wrath of Heaven PS2 - FUN_00303E10 size 64
int FUN_00303E10(){
  // 0x00303e10: lui $at, 0x0164
  // 0x00303e14: lhu $v1, -23488($at)
  // 0x00303e18: addiu $v0, $zero, 1
  // 0x00303e1c: bne $v1, $v0, -> 0x00303e64
  // 0x00303e20: nop
  // 0x00303e24: lui $at, 0x0050
  // 0x00303e28: lb $v1, 3681($at)
  // 0x00303e2c: slti $at, $v1, 3
  // 0x00303e30: beq $at, $zero, -> 0x00303e58
  // 0x00303e34: nop
  // 0x00303e38: addiu $v0, $zero, 2
  // 0x00303e3c: bne $v1, $v0, -> 0x00303e64
  // 0x00303e40: nop
  // 0x00303e44: lui $at, 0x0050
  // 0x00303e48: lw $v0, 3692($at)
  // 0x00303e4c: andi $v0, $v0, 0x0001
}
