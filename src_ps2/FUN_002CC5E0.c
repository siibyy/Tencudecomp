// Tenchu Wrath of Heaven PS2 - FUN_002CC5E0 size 64
int FUN_002CC5E0(){
  // 0x002cc5e0: addiu $sp, $sp, -48
  // 0x002cc5e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002cc5e8: VU/COP2 0x7fb10010
  // 0x002cc5ec: VU/COP2 0x7fb00000
  // 0x002cc5f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002cc5f4: unknown op=0x25 raw=0x94820034
  // 0x002cc5f8: sll $v0, $v0, 2
  // 0x002cc5fc: addu $s0, $a1, $v0
  // 0x002cc600: unknown op=0x25 raw=0x96060000
  // 0x002cc604: ori $v0, $zero, 0xffff
  // 0x002cc608: bne $a2, $v0, -> 0x002cc620
  // 0x002cc60c: nop
  // 0x002cc610: unknown op=0x29 raw=0xa6200034
  // 0x002cc614: addiu $v0, $zero, 1
  // 0x002cc618: beq $zero, $zero, -> 0x002ccae0
  // 0x002cc61c: nop
}
