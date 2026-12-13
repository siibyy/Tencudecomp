// Tenchu Wrath of Heaven PS2 - FUN_0016AA70 size 64
int FUN_0016AA70(){
  // 0x0016aa70: addiu $sp, $sp, -32
  // 0x0016aa74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016aa78: VU/COP2 0x7fb00000
  // 0x0016aa7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016aa80: unknown op=0x21 raw=0x848502f2
  // 0x0016aa84: addiu $v1, $zero, 2
  // 0x0016aa88: beq $a1, $v1, -> 0x0016ab80
  // 0x0016aa8c: nop
  // 0x0016aa90: addiu $v1, $zero, 1
  // 0x0016aa94: beq $a1, $v1, -> 0x0016aaf8
  // 0x0016aa98: nop
  // 0x0016aa9c: beq $a1, $zero, -> 0x0016aaac
  // 0x0016aaa0: nop
  // 0x0016aaa4: beq $zero, $zero, -> 0x0016abe8
  // 0x0016aaa8: nop
  // 0x0016aaac: lw $v0, 788($s0)
}
