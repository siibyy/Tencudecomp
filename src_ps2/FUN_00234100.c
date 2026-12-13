// Tenchu Wrath of Heaven PS2 - FUN_00234100 size 64
int FUN_00234100(){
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
  // 0x00234130: sw $v0, -3800($at)
  // 0x00234134: addiu $a0, $zero, 1
  // 0x00234138: lui $a1, 0x0023
  // 0x0023413c: addiu $a1, $a1, 17168
}
