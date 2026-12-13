// Tenchu Wrath of Heaven PS2 - FUN_00349340 size 64
int FUN_00349340(){
  // 0x00349340: addiu $sp, $sp, -96
  // 0x00349344: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00349348: VU/COP2 0x7fb30030
  // 0x0034934c: VU/COP2 0x7fb20020
  // 0x00349350: VU/COP2 0x7fb10010
  // 0x00349354: VU/COP2 0x7fb00000
  // 0x00349358: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0034935c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00349360: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00349364: addiu $a1, $sp, 80
  // 0x00349368: sll $v1, $a2, 4
  // 0x0034936c: addu $v1, $a0, $v1
  // 0x00349370: addiu $a0, $v1, 48
  // 0x00349374: addiu $v1, $v1, 272
  // 0x00349378: unknown op=0x36 raw=0xd8880000
  // 0x0034937c: unknown op=0x36 raw=0xd8690000
}
