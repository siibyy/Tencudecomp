// Tenchu Wrath of Heaven PS2 - FUN_002CF280 size 64
int FUN_002CF280(){
  // 0x002cf280: addiu $sp, $sp, -160
  // 0x002cf284: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002cf288: VU/COP2 0x7fb00000
  // 0x002cf28c: andi $s0, $a0, 0xffff
  // 0x002cf290: unknown op=0x0a raw=0x2a010018
  // 0x002cf294: bne $at, $zero, -> 0x002cf2a8
  // 0x002cf298: nop
  // 0x002cf29c: addiu $v0, $zero, -1
  // 0x002cf2a0: beq $zero, $zero, -> 0x002cf2e0
  // 0x002cf2a4: nop
  // 0x002cf2a8: addiu $a0, $sp, 32
  // 0x002cf2ac: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf2b0: addiu $a2, $zero, 128
  // 0x002cf2b4: jal 0x00121cd8
  // 0x002cf2b8: nop
  // 0x002cf2bc: addiu $v0, $zero, 496
}
