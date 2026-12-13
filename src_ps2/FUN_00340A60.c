// Tenchu Wrath of Heaven PS2 - FUN_00340A60 size 64
int FUN_00340A60(){
  // 0x00340a60: addiu $sp, $sp, -48
  // 0x00340a64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00340a68: VU/COP2 0x7fb10010
  // 0x00340a6c: VU/COP2 0x7fb00000
  // 0x00340a70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00340a74: lui $a0, 0x0034
  // 0x00340a78: addiu $a0, $a0, 2928
  // 0x00340a7c: addiu $a1, $zero, 23000
  // 0x00340a80: addiu $a2, $zero, 3568
  // 0x00340a84: lui $a3, 0x0047
  // 0x00340a88: addiu $a3, $a3, 28688
  // 0x00340a8c: jal 0x002e37c0
  // 0x00340a90: nop
  // 0x00340a94: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00340a98: beq $s0, $zero, -> 0x00340b48
  // 0x00340a9c: nop
}
