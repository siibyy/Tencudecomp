// Tenchu Wrath of Heaven PS2 - FUN_00100928 size 64
int FUN_00100928(){
  // 0x00100928: addiu $sp, $sp, -64
  // 0x0010092c: sll $a2, $a2, 16
  // 0x00100930: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00100934: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100938: sll $s1, $a0, 16
  // 0x0010093c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00100940: sll $s0, $a1, 16
  // 0x00100944: unknown op=0x00 raw=0x00108403
  // 0x00100948: unknown op=0x00 raw=0x00118c03
  // 0x0010094c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00100950: jal 0x001003c8
  // 0x00100954: unknown op=0x00 raw=0x00069403
  // 0x00100958: addiu $v1, $s0, 63
  // 0x0010095c: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x00100960: addiu $a0, $zero, -1
  // 0x00100964: addiu $s0, $s0, 126
}
