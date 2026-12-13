// Tenchu Wrath of Heaven PS2 - FUN_00109340 size 64
int FUN_00109340(){
  // 0x00109340: addiu $sp, $sp, -128
  // 0x00109344: addiu $v0, $zero, 2
  // 0x00109348: sd $s6, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010934c: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00109350: daddu $s6, $zero, $zero // 64-bit PS2
  // 0x00109354: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00109358: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x0010935c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00109360: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00109364: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00109368: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010936c: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00109370: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00109374: lw $v1, 372($s1)
  // 0x00109378: bne $v1, $v0, -> 0x00109390
  // 0x0010937c: daddu $s2, $a1, $zero // 64-bit PS2
}
