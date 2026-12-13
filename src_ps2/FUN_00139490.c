// Tenchu Wrath of Heaven PS2 - FUN_00139490 size 64
int FUN_00139490(){
  // 0x00139490: addiu $sp, $sp, -48
  // 0x00139494: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00139498: VU/COP2 0x7fb10010
  // 0x0013949c: VU/COP2 0x7fb00000
  // 0x001394a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001394a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001394a8: addiu $a0, $zero, 100
  // 0x001394ac: jal 0x00151650
  // 0x001394b0: nop
  // 0x001394b4: unknown op=0x0a raw=0x28410047
  // 0x001394b8: bne $at, $zero, -> 0x001394d0
  // 0x001394bc: nop
  // 0x001394c0: addiu $v0, $zero, 30
  // 0x001394c4: unknown op=0x29 raw=0xa62202f6
  // 0x001394c8: beq $zero, $zero, -> 0x001394d8
  // 0x001394cc: nop
}
