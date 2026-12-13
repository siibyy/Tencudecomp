// Tenchu Wrath of Heaven PS2 - FUN_002D20D0 size 64
int FUN_002D20D0(){
  // 0x002d20d0: addiu $sp, $sp, -32
  // 0x002d20d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002d20d8: VU/COP2 0x7fb00000
  // 0x002d20dc: lui $at, 0x0187
  // 0x002d20e0: unknown op=0x20 raw=0x80243136
  // 0x002d20e4: jal 0x002d2080
  // 0x002d20e8: nop
  // 0x002d20ec: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002d20f0: lui $at, 0x0187
  // 0x002d20f4: unknown op=0x20 raw=0x80243136
  // 0x002d20f8: jal 0x002d2080
  // 0x002d20fc: nop
  // 0x002d2100: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002d2104: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x002d2108: jal 0x002cedd0
  // 0x002d210c: nop
}
