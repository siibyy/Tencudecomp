// Tenchu Wrath of Heaven PS2 - FUN_0027D7E0 size 64
int FUN_0027D7E0(){
  // 0x0027d7e0: addiu $sp, $sp, -48
  // 0x0027d7e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0027d7e8: VU/COP2 0x7fb10010
  // 0x0027d7ec: VU/COP2 0x7fb00000
  // 0x0027d7f0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0027d7f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027d7f8: jal 0x0022f1c0
  // 0x0027d7fc: nop
  // 0x0027d800: beq $v0, $zero, -> 0x0027d834
  // 0x0027d804: nop
  // 0x0027d808: unknown op=0x21 raw=0x8622002c
  // 0x0027d80c: beq $v0, $zero, -> 0x0027d818
  // 0x0027d810: nop
  // 0x0027d814: ori $s0, $s0, 0x0001
  // 0x0027d818: unknown op=0x21 raw=0x8622002e
  // 0x0027d81c: beq $v0, $zero, -> 0x0027d828
}
