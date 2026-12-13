// Tenchu Wrath of Heaven PS2 - FUN_0010DB10 size 64
int FUN_0010DB10(){
  // 0x0010db10: addiu $sp, $sp, -48
  // 0x0010db14: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010db18: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010db1c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010db20: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010db24: unknown op=0x10 raw=0x40106000
  // 0x0010db28: lui $v0, 0x0001
  // 0x0010db2c: unknown op=0x00 raw=0x02028024
  // 0x0010db30: beq $s0, $zero, -> 0x0010db40
  // 0x0010db34: nop
  // 0x0010db38: jal 0x00115ba0
  // 0x0010db3c: nop
  // 0x0010db40: jal 0x0010ccd0
  // 0x0010db44: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010db48: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x0010db4c: unknown op=0x00 raw=0x0000000f
}
