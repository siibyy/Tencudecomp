// Tenchu Wrath of Heaven PS2 - FUN_00292380 size 64
int FUN_00292380(){
  // 0x00292380: addiu $sp, $sp, -48
  // 0x00292384: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00292388: VU/COP2 0x7fb10010
  // 0x0029238c: VU/COP2 0x7fb00000
  // 0x00292390: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00292394: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00292398: beq $s0, $zero, -> 0x002923b0
  // 0x0029239c: nop
  // 0x002923a0: lui $a0, 0x0029
  // 0x002923a4: addiu $a0, $a0, 8288
  // 0x002923a8: beq $zero, $zero, -> 0x002923b8
  // 0x002923ac: nop
  // 0x002923b0: lui $a0, 0x0029
  // 0x002923b4: addiu $a0, $a0, 8576
  // 0x002923b8: addiu $a1, $zero, 20000
  // 0x002923bc: addiu $a2, $zero, 96
}
