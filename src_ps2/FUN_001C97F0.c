// Tenchu Wrath of Heaven PS2 - FUN_001C97F0 size 64
int FUN_001C97F0(){
  // 0x001c97f0: addiu $sp, $sp, -32
  // 0x001c97f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c97f8: VU/COP2 0x7fb00000
  // 0x001c97fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c9800: lui $a0, 0x001d
  // 0x001c9804: addiu $a0, $a0, -24384
  // 0x001c9808: addiu $a1, $zero, 23000
  // 0x001c980c: addiu $a2, $zero, 272
  // 0x001c9810: lui $a3, 0x0047
  // 0x001c9814: addiu $a3, $a3, -2144
  // 0x001c9818: jal 0x002e37c0
  // 0x001c981c: nop
  // 0x001c9820: beq $v0, $zero, -> 0x001c9874
  // 0x001c9824: nop
  // 0x001c9828: lui $v1, 0x001d
  // 0x001c982c: addiu $v1, $v1, -23552
}
