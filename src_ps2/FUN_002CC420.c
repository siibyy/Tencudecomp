// Tenchu Wrath of Heaven PS2 - FUN_002CC420 size 64
int FUN_002CC420(){
  // 0x002cc420: addiu $sp, $sp, -32
  // 0x002cc424: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002cc428: VU/COP2 0x7fb00000
  // 0x002cc42c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002cc430: unknown op=0x25 raw=0x94840032
  // 0x002cc434: addiu $v0, $zero, 4
  // 0x002cc438: beq $a0, $v0, -> 0x002cc578
  // 0x002cc43c: nop
  // 0x002cc440: addiu $v0, $zero, 3
  // 0x002cc444: beq $a0, $v0, -> 0x002cc520
  // 0x002cc448: nop
  // 0x002cc44c: addiu $v0, $zero, 2
  // 0x002cc450: beq $a0, $v0, -> 0x002cc4b0
  // 0x002cc454: nop
  // 0x002cc458: addiu $v1, $zero, 1
  // 0x002cc45c: beq $a0, $v1, -> 0x002cc484
}
