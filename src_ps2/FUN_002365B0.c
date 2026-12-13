// Tenchu Wrath of Heaven PS2 - FUN_002365B0 size 64
int FUN_002365B0(){
  // 0x002365b0: addiu $sp, $sp, -48
  // 0x002365b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002365b8: VU/COP2 0x7fb10010
  // 0x002365bc: VU/COP2 0x7fb00000
  // 0x002365c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002365c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002365c8: lw $v1, 792($a0)
  // 0x002365cc: lui $v0, 0x0100
  // 0x002365d0: unknown op=0x00 raw=0x00621024
  // 0x002365d4: beq $v0, $zero, -> 0x002365e8
  // 0x002365d8: nop
  // 0x002365dc: addiu $v0, $zero, 4
  // 0x002365e0: beq $zero, $zero, -> 0x00236780
  // 0x002365e4: nop
  // 0x002365e8: andi $v0, $v1, 0x4000
  // 0x002365ec: beq $v0, $zero, -> 0x00236600
}
