// Tenchu Wrath of Heaven PS2 - FUN_002CEB60 size 64
int FUN_002CEB60(){
  // 0x002ceb60: addiu $sp, $sp, -160
  // 0x002ceb64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ceb68: VU/COP2 0x7fb00000
  // 0x002ceb6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ceb70: jal 0x002ce860
  // 0x002ceb74: nop
  // 0x002ceb78: addiu $a0, $zero, 1
  // 0x002ceb7c: bne $v0, $a0, -> 0x002ceb90
  // 0x002ceb80: nop
  // 0x002ceb84: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ceb88: beq $zero, $zero, -> 0x002cec20
  // 0x002ceb8c: nop
  // 0x002ceb90: addiu $v1, $zero, 10
  // 0x002ceb94: bne $v0, $v1, -> 0x002cebb0
  // 0x002ceb98: nop
  // 0x002ceb9c: lui $at, 0x0187
}
