// Tenchu Wrath of Heaven PS2 - FUN_001DDB00 size 64
int FUN_001DDB00(){
  // 0x001ddb00: addiu $sp, $sp, -16
  // 0x001ddb04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001ddb08: lh $a1, -28668($gp)
  // 0x001ddb0c: addiu $v1, $zero, 7
  // 0x001ddb10: bne $a1, $v1, -> 0x001ddb2c
  // 0x001ddb14: nop
  // 0x001ddb18: lui $at, 0x0050
  // 0x001ddb1c: lb $v1, 3681($at)
  // 0x001ddb20: slti $v1, $v1, 3
  // 0x001ddb24: bne $v1, $zero, -> 0x001ddb38
  // 0x001ddb28: nop
  // 0x001ddb2c: addiu $a1, $a0, 56
  // 0x001ddb30: jal 0x001ddd30
  // 0x001ddb34: nop
  // 0x001ddb38: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001ddb3c: addiu $sp, $sp, 16
}
