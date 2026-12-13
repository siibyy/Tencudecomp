// Tenchu Wrath of Heaven PS2 - FUN_001C7450 size 64
int FUN_001C7450(){
  // 0x001c7450: addiu $sp, $sp, -48
  // 0x001c7454: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c7458: VU/COP2 0x7fb10010
  // 0x001c745c: VU/COP2 0x7fb00000
  // 0x001c7460: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c7464: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c7468: lui $a0, 0x001c
  // 0x001c746c: addiu $a0, $a0, 29936
  // 0x001c7470: addiu $a1, $zero, 23000
  // 0x001c7474: addiu $a2, $zero, 1440
  // 0x001c7478: lui $a3, 0x0047
  // 0x001c747c: addiu $a3, $a3, -2272
  // 0x001c7480: jal 0x002e37c0
  // 0x001c7484: nop
  // 0x001c7488: beq $v0, $zero, -> 0x001c74d8
  // 0x001c748c: nop
}
