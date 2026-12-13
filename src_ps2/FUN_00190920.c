// Tenchu Wrath of Heaven PS2 - FUN_00190920 size 64
int FUN_00190920(){
  // 0x00190920: addiu $sp, $sp, -48
  // 0x00190924: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00190928: VU/COP2 0x7fb10010
  // 0x0019092c: VU/COP2 0x7fb00000
  // 0x00190930: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00190934: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00190938: unknown op=0x21 raw=0x8483002e
  // 0x0019093c: beq $v1, $zero, -> 0x00190a0c
  // 0x00190940: nop
  // 0x00190944: lw $a0, -28464($gp)
  // 0x00190948: jal 0x002b5e30
  // 0x0019094c: nop
  // 0x00190950: sw $v0, -28464($gp)
  // 0x00190954: lw $a0, -28464($gp)
  // 0x00190958: addiu $a1, $zero, 1
  // 0x0019095c: daddu $a2, $zero, $zero // 64-bit PS2
}
