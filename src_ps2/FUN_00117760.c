// Tenchu Wrath of Heaven PS2 - FUN_00117760 size 64
int FUN_00117760(){
  // 0x00117760: addiu $sp, $sp, -64
  // 0x00117764: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00117768: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011776c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00117770: lui $s0, 0x0050
  // 0x00117774: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00117778: addiu $s2, $s0, -6976
  // 0x0011777c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00117780: jal 0x0010f7a8
  // 0x00117784: lui $s1, 0x0047
  // 0x00117788: lui $a1, 0x8000
  // 0x0011778c: addiu $a0, $s0, -6976
  // 0x00117790: ori $a1, $a1, 0x0701
  // 0x00117794: jal 0x0010fe18
  // 0x00117798: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0011779c: bgez $v0, -> 0x001177b4
}
