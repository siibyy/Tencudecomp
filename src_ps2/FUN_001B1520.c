// Tenchu Wrath of Heaven PS2 - FUN_001B1520 size 64
int FUN_001B1520(){
  // 0x001b1520: addiu $sp, $sp, -16
  // 0x001b1524: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001b1528: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x001b152c: addiu $a1, $zero, 1
  // 0x001b1530: jal 0x001b0760
  // 0x001b1534: nop
  // 0x001b1538: lui $v1, 0x004e
  // 0x001b153c: ori $v1, $v1, 0x3214
  // 0x001b1540: sw $v1, 40($v0)
  // 0x001b1544: addiu $v1, $zero, 4
  // 0x001b1548: unknown op=0x28 raw=0xa043002c
  // 0x001b154c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001b1550: addiu $sp, $sp, 16
  // 0x001b1554: jr $ra
  // 0x001b1558: nop
  // 0x001b155c: nop
}
