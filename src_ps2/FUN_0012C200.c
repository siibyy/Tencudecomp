// Tenchu Wrath of Heaven PS2 - FUN_0012C200 size 64
int FUN_0012C200(){
  // 0x0012c200: addiu $sp, $sp, -80
  // 0x0012c204: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0012c208: VU/COP2 0x7fb30030
  // 0x0012c20c: VU/COP2 0x7fb20020
  // 0x0012c210: VU/COP2 0x7fb10010
  // 0x0012c214: VU/COP2 0x7fb00000
  // 0x0012c218: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0012c21c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0012c220: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0012c224: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0012c228: jal 0x0012aab0
  // 0x0012c22c: nop
  // 0x0012c230: bne $v0, $zero, -> 0x0012c244
  // 0x0012c234: nop
  // 0x0012c238: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0012c23c: beq $zero, $zero, -> 0x0012c380
}
