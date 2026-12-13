// Tenchu Wrath of Heaven PS2 - FUN_001D1440 size 64
int FUN_001D1440(){
  // 0x001d1440: addiu $sp, $sp, -48
  // 0x001d1444: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d1448: VU/COP2 0x7fb10010
  // 0x001d144c: VU/COP2 0x7fb00000
  // 0x001d1450: lui $a0, 0x001d
  // 0x001d1454: addiu $a0, $a0, 5456
  // 0x001d1458: addiu $a1, $zero, 356
  // 0x001d145c: addiu $a2, $zero, 21648
  // 0x001d1460: lui $a3, 0x0047
  // 0x001d1464: addiu $a3, $a3, -2056
  // 0x001d1468: jal 0x002e37c0
  // 0x001d146c: nop
  // 0x001d1470: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001d1474: beq $s0, $zero, -> 0x001d1530
  // 0x001d1478: nop
  // 0x001d147c: lui $v1, 0x001d
}
