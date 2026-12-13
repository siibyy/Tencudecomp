// Tenchu Wrath of Heaven PS2 - FUN_001DDB00 size 64
int FUN_001DDB00(){
  // 0x001ddb00: addiu $sp, $sp, -16
  // 0x001ddb04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001ddb08: unknown op=0x21 raw=0x87859004
  // 0x001ddb0c: addiu $v1, $zero, 7
  // 0x001ddb10: bne $a1, $v1, -> 0x001ddb2c
  // 0x001ddb14: nop
  // 0x001ddb18: lui $at, 0x0050
  // 0x001ddb1c: unknown op=0x20 raw=0x80230e61
  // 0x001ddb20: unknown op=0x0a raw=0x28630003
  // 0x001ddb24: bne $v1, $zero, -> 0x001ddb38
  // 0x001ddb28: nop
  // 0x001ddb2c: addiu $a1, $a0, 56
  // 0x001ddb30: jal 0x001ddd30
  // 0x001ddb34: nop
  // 0x001ddb38: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001ddb3c: addiu $sp, $sp, 16
}
