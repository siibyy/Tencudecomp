// Tenchu Wrath of Heaven PS2 - FUN_001720F0 size 64
int FUN_001720F0(){
  // 0x001720f0: addiu $sp, $sp, -80
  // 0x001720f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001720f8: VU/COP2 0x7fb10010
  // 0x001720fc: VU/COP2 0x7fb00000
  // 0x00172100: lw $v1, 88($a0)
  // 0x00172104: andi $v1, $v1, 0x0004
  // 0x00172108: beq $v1, $zero, -> 0x00172368
  // 0x0017210c: nop
  // 0x00172110: lui $at, 0x0187
  // 0x00172114: unknown op=0x29 raw=0xa4208840
  // 0x00172118: lui $at, 0x0187
  // 0x0017211c: unknown op=0x29 raw=0xa4208a50
  // 0x00172120: lui $at, 0x0187
  // 0x00172124: unknown op=0x29 raw=0xa4208e70
  // 0x00172128: lw $s0, 116($a0)
  // 0x0017212c: lw $s1, 0($s0)
}
