// Tenchu Wrath of Heaven PS2 - FUN_0014B390 size 64
int FUN_0014B390(){
  // 0x0014b390: addiu $sp, $sp, -64
  // 0x0014b394: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0014b398: VU/COP2 0x7fb20020
  // 0x0014b39c: VU/COP2 0x7fb10010
  // 0x0014b3a0: VU/COP2 0x7fb00000
  // 0x0014b3a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0014b3a8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0014b3ac: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0014b3b0: jal 0x0014b410
  // 0x0014b3b4: nop
  // 0x0014b3b8: lw $v1, 788($s2)
  // 0x0014b3bc: andi $v0, $v1, 0x0008
  // 0x0014b3c0: beq $v0, $zero, -> 0x0014b3ec
  // 0x0014b3c4: nop
  // 0x0014b3c8: beq $s1, $zero, -> 0x0014b3e8
  // 0x0014b3cc: nop
}
