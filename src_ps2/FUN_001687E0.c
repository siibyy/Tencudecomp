// Tenchu Wrath of Heaven PS2 - FUN_001687E0 size 64
int FUN_001687E0(){
  // 0x001687e0: addiu $sp, $sp, -48
  // 0x001687e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001687e8: VU/COP2 0x7fb10010
  // 0x001687ec: VU/COP2 0x7fb00000
  // 0x001687f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001687f4: addiu $s0, $s1, 1744
  // 0x001687f8: unknown op=0x21 raw=0x848502f2
  // 0x001687fc: addiu $v1, $zero, 3
  // 0x00168800: beq $a1, $v1, -> 0x00168960
  // 0x00168804: nop
  // 0x00168808: addiu $v1, $zero, 2
  // 0x0016880c: beq $a1, $v1, -> 0x00168920
  // 0x00168810: nop
  // 0x00168814: addiu $v1, $zero, 1
  // 0x00168818: beq $a1, $v1, -> 0x001688e8
  // 0x0016881c: nop
}
