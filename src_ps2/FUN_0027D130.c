// Tenchu Wrath of Heaven PS2 - FUN_0027D130 size 64
int FUN_0027D130(){
  // 0x0027d130: addiu $sp, $sp, -48
  // 0x0027d134: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0027d138: VU/COP2 0x7fb10010
  // 0x0027d13c: VU/COP2 0x7fb00000
  // 0x0027d140: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027d144: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027d148: lui $a0, 0x0028
  // 0x0027d14c: addiu $a0, $a0, -12400
  // 0x0027d150: addiu $a1, $zero, 20000
  // 0x0027d154: addiu $a2, $zero, 448
  // 0x0027d158: lui $a3, 0x0047
  // 0x0027d15c: addiu $a3, $a3, 5304
  // 0x0027d160: jal 0x002e37c0
  // 0x0027d164: nop
  // 0x0027d168: beq $v0, $zero, -> 0x0027d184
  // 0x0027d16c: nop
}
