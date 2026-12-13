// Tenchu Wrath of Heaven PS2 - FUN_003133B0 size 64
int FUN_003133B0(){
  // 0x003133b0: addiu $sp, $sp, -64
  // 0x003133b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003133b8: VU/COP2 0x7fb10010
  // 0x003133bc: VU/COP2 0x7fb00000
  // 0x003133c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003133c4: unknown op=0x21 raw=0x848322a8
  // 0x003133c8: unknown op=0x0b raw=0x2c610006
  // 0x003133cc: beq $at, $zero, -> 0x00313708
  // 0x003133d0: nop
  // 0x003133d4: lui $a0, 0x0047
  // 0x003133d8: addiu $a0, $a0, 27712
  // 0x003133dc: sll $v1, $v1, 2
  // 0x003133e0: addu $v1, $v1, $a0
  // 0x003133e4: lw $v1, 0($v1)
  // 0x003133e8: jr $v1
  // 0x003133ec: nop
}
