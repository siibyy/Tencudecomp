// Tenchu Wrath of Heaven PS2 - FUN_0017F840 size 64
int FUN_0017F840(){
  // 0x0017f840: addiu $sp, $sp, -16
  // 0x0017f844: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017f848: lui $a0, 0x0018
  // 0x0017f84c: addiu $a0, $a0, -1872
  // 0x0017f850: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017f854: addiu $a2, $zero, 40
  // 0x0017f858: lui $a3, 0x0047
  // 0x0017f85c: addiu $a3, $a3, -3680
  // 0x0017f860: jal 0x002e37c0
  // 0x0017f864: nop
  // 0x0017f868: beq $v0, $zero, -> 0x0017f894
  // 0x0017f86c: nop
  // 0x0017f870: lui $at, 0x0050
  // 0x0017f874: unknown op=0x20 raw=0x80230e61
  // 0x0017f878: unknown op=0x28 raw=0xa0430020
  // 0x0017f87c: lui $at, 0x0050
}
