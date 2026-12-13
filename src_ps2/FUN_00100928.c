// Tenchu Wrath of Heaven PS2 - FUN_00100928 size 64
int FUN_00100928(){
  // 0x00100928: addiu $sp, $sp, -64
  // 0x0010092c: sll $a2, $a2, 16
  // 0x00100930: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00100934: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100938: sll $s1, $a0, 16
  // 0x0010093c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00100940: sll $s0, $a1, 16
