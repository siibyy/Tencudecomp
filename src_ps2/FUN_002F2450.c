// Tenchu Wrath of Heaven PS2 - FUN_002F2450 size 64
int FUN_002F2450(){
  // 0x002f2450: addiu $sp, $sp, -16
  // 0x002f2454: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f2458: lui $at, 0x0187
  // 0x002f245c: sw $zero, 10816($at)
  // 0x002f2460: beq $a0, $zero, -> 0x002f24e4
  // 0x002f2464: nop
  // 0x002f2468: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002f246c: lui $a1, 0x0187
  // 0x002f2470: addiu $a1, $a1, 10812
  // 0x002f2474: lui $a2, 0x0187
  // 0x002f2478: addiu $a2, $a2, 10816
  // 0x002f247c: jal 0x00119df0
  // 0x002f2480: nop
  // 0x002f2484: addiu $v1, $zero, -1
  // 0x002f2488: bne $v0, $v1, -> 0x002f24a8
  // 0x002f248c: nop
}
