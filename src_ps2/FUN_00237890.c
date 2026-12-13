// Tenchu Wrath of Heaven PS2 - FUN_00237890 size 64
int FUN_00237890(){
  // 0x00237890: addiu $sp, $sp, -48
  // 0x00237894: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00237898: VU/COP2 0x7fb10010
  // 0x0023789c: VU/COP2 0x7fb00000
  // 0x002378a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002378a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002378a8: lw $v0, 148($a1)
  // 0x002378ac: andi $v0, $v0, 0x0200
  // 0x002378b0: beq $v0, $zero, -> 0x002379e4
  // 0x002378b4: nop
  // 0x002378b8: lw $v0, 792($s1)
  // 0x002378bc: andi $v0, $v0, 0x0400
  // 0x002378c0: bne $v0, $zero, -> 0x002379e4
  // 0x002378c4: nop
  // 0x002378c8: unknown op=0x21 raw=0x86040084
  // 0x002378cc: jal 0x0023f100
}
