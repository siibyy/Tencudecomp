// Tenchu Wrath of Heaven PS2 - FUN_0010DA18 size 64
int FUN_0010DA18(){
  // 0x0010da18: lui $v0, 0xffff
  // 0x0010da1c: ori $v0, $v0, 0xffc0
  // 0x0010da20: unknown op=0x00 raw=0x00a22824
  // 0x0010da24: j 0x0010d8f0
  // 0x0010da28: unknown op=0x00 raw=0x00822024
  // 0x0010da2c: nop
  // 0x0010da30: unknown op=0x10 raw=0x40026000
  // 0x0010da34: unknown op=0x0e raw=0x38420001
  // 0x0010da38: jr $ra
  // 0x0010da3c: andi $v0, $v0, 0x0001
  // 0x0010da40: addiu $sp, $sp, -48
  // 0x0010da44: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010da48: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010da4c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010da50: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010da54: unknown op=0x10 raw=0x40106000
}
