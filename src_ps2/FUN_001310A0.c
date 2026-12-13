// Tenchu Wrath of Heaven PS2 - FUN_001310A0 size 64
int FUN_001310A0(){
  // 0x001310a0: addiu $v1, $zero, 32
  // 0x001310a4: sw $v1, 0($a1)
  // 0x001310a8: sw $v1, 1288($a0)
  // 0x001310ac: addiu $v1, $zero, 35
  // 0x001310b0: unknown op=0x29 raw=0xa48304f8
  // 0x001310b4: sw $zero, 1276($a0)
  // 0x001310b8: jr $ra
  // 0x001310bc: nop
  // 0x001310c0: addiu $sp, $sp, -32
  // 0x001310c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001310c8: VU/COP2 0x7fb00000
  // 0x001310cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001310d0: lw $a0, 1384($a0)
  // 0x001310d4: beq $a0, $zero, -> 0x001310e8
  // 0x001310d8: nop
  // 0x001310dc: jal 0x0033e6a0
}
