// Tenchu Wrath of Heaven PS2 - FUN_0025D7F0 size 64
int FUN_0025D7F0(){
  // 0x0025d7f0: addiu $sp, $sp, -64
  // 0x0025d7f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0025d7f8: VU/COP2 0x7fb20020
  // 0x0025d7fc: VU/COP2 0x7fb10010
  // 0x0025d800: VU/COP2 0x7fb00000
  // 0x0025d804: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0025d808: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0025d80c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0025d810: lw $a0, -31048($gp)
  // 0x0025d814: jal 0x002a45b0
  // 0x0025d818: nop
  // 0x0025d81c: addiu $v1, $zero, 1
  // 0x0025d820: beq $v0, $v1, -> 0x0025d834
  // 0x0025d824: nop
  // 0x0025d828: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025d82c: beq $zero, $zero, -> 0x0025d8cc
}
