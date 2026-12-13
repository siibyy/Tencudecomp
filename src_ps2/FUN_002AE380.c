// Tenchu Wrath of Heaven PS2 - FUN_002AE380 size 64
int FUN_002AE380(){
  // 0x002ae380: lw $v1, 788($a0)
  // 0x002ae384: andi $v0, $v1, 0x0001
  // 0x002ae388: beq $v0, $zero, -> 0x002ae3a4
  // 0x002ae38c: nop
  // 0x002ae390: ori $v0, $v1, 0x0002
  // 0x002ae394: sw $v0, 788($a0)
  // 0x002ae398: addiu $v0, $zero, 1
  // 0x002ae39c: beq $zero, $zero, -> 0x002ae3a8
  // 0x002ae3a0: nop
  // 0x002ae3a4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ae3a8: jr $ra
  // 0x002ae3ac: nop
  // 0x002ae3b0: addiu $sp, $sp, -48
  // 0x002ae3b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ae3b8: VU/COP2 0x7fb10010
  // 0x002ae3bc: VU/COP2 0x7fb00000
}
