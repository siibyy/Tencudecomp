// Tenchu Wrath of Heaven PS2 - FUN_0028C200 size 64
int FUN_0028C200(){
  // 0x0028c200: addiu $sp, $sp, -32
  // 0x0028c204: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028c208: VU/COP2 0x7fb00000
  // 0x0028c20c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0028c210: addiu $a1, $a1, 10000
  // 0x0028c214: jal 0x0028c070
  // 0x0028c218: nop
  // 0x0028c21c: beq $v0, $zero, -> 0x0028c228
  // 0x0028c220: nop
  // 0x0028c224: unknown op=0x29 raw=0xa45002c4
  // 0x0028c228: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0028c22c: lq $s0, 0($sp) // PS2 128-bit
  // 0x0028c230: addiu $sp, $sp, 32
  // 0x0028c234: jr $ra
  // 0x0028c238: nop
  // 0x0028c23c: nop
}
