// Tenchu Wrath of Heaven PS2 - FUN_002D2A90 size 64
int FUN_002D2A90(){
  // 0x002d2a90: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002d2a94: beq $zero, $zero, -> 0x002d2b34
  // 0x002d2a98: nop
  // 0x002d2a9c: sll $v0, $t0, 2
  // 0x002d2aa0: addu $v1, $v0, $a1
  // 0x002d2aa4: unknown op=0x21 raw=0x84620018
  // 0x002d2aa8: addiu $a3, $a0, -10000
  // 0x002d2aac: bne $v0, $a3, -> 0x002d2b2c
  // 0x002d2ab0: nop
  // 0x002d2ab4: addiu $a0, $v1, 26
  // 0x002d2ab8: unknown op=0x24 raw=0x9063001a
  // 0x002d2abc: unknown op=0x0a raw=0x28620019
  // 0x002d2ac0: bne $v0, $zero, -> 0x002d2ad4
  // 0x002d2ac4: nop
  // 0x002d2ac8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002d2acc: beq $zero, $zero, -> 0x002d2bac
}
