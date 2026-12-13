// Tenchu Wrath of Heaven PS2 - FUN_001144E0 size 64
int FUN_001144E0(){
  // 0x001144e0: addiu $sp, $sp, -144
  // 0x001144e4: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
  // 0x001144e8: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001144ec: daddu $s6, $a3, $zero // 64-bit PS2
  // 0x001144f0: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001144f4: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001144f8: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001144fc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00114500: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00114504: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00114508: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0011450c: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00114510: jal 0x00114318
  // 0x00114514: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00114518: bltz $v0, -> 0x001146c0
  // 0x0011451c: lui $v0, 0xffff
}
