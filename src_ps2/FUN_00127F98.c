// Tenchu Wrath of Heaven PS2 - FUN_00127F98 size 64
int FUN_00127F98(){
  // 0x00127f98: addiu $sp, $sp, -64
  // 0x00127f9c: sd $a0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127fa0: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127fa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00127fa8: jal 0x00127428
  // 0x00127fac: addiu $a0, $sp, 32
  // 0x00127fb0: ld $v0, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00127fb4: lui $v1, 0x3fff
  // 0x00127fb8: ori $v1, $v1, 0xffff
  // 0x00127fbc: lw $a0, 0($sp)
