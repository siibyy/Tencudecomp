// Tenchu Wrath of Heaven PS2 - FUN_00171390 size 64
int FUN_00171390(){
  // 0x00171390: addiu $sp, $sp, -32
  // 0x00171394: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00171398: VU/COP2 0x7fb00000
  // 0x0017139c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001713a0: lhu $a0, 2000($a0)
  // 0x001713a4: andi $v1, $a0, 0x0001
  // 0x001713a8: beq $v1, $zero, -> 0x00171550
  // 0x001713ac: nop
  // 0x001713b0: andi $v1, $a0, 0x8000
  // 0x001713b4: beq $v1, $zero, -> 0x00171438
  // 0x001713b8: nop
  // 0x001713bc: andi $v1, $a0, 0x7fff
  // 0x001713c0: sh $v1, 2000($s0)
  // 0x001713c4: lhu $v1, 2002($s0)
  // 0x001713c8: beq $v1, $zero, -> 0x00171410
  // 0x001713cc: nop
}
