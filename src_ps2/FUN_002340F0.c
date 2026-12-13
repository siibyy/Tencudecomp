// Tenchu Wrath of Heaven PS2 - FUN_002340F0 size 64
int FUN_002340F0(){
  // 0x002340f0: unknown op=0x29 raw=0xa7848f48
  // 0x002340f4: jr $ra
  // 0x002340f8: nop
  // 0x002340fc: nop
  // 0x00234100: addiu $sp, $sp, -16
  // 0x00234104: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00234108: sw $zero, -28776($gp)
  // 0x0023410c: unknown op=0x29 raw=0xa7808f4c
  // 0x00234110: unknown op=0x29 raw=0xa7808f48
  // 0x00234114: addiu $a0, $zero, 2
  // 0x00234118: lui $a1, 0x0023
  // 0x0023411c: addiu $a1, $a1, 17360
  // 0x00234120: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00234124: jal 0x0010cc40
  // 0x00234128: nop
  // 0x0023412c: lui $at, 0x0059
}
