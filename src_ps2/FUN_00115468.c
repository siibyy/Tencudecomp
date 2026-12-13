// Tenchu Wrath of Heaven PS2 - FUN_00115468 size 64
int FUN_00115468(){
  // 0x00115468: addiu $v1, $zero, 116
  // 0x0011546c: unknown op=0x00 raw=0x0000000c
  // 0x00115470: jr $ra
  // 0x00115474: nop
  // 0x00115478: addiu $sp, $sp, -64
  // 0x0011547c: lui $v0, 0x0038
  // 0x00115480: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00115484: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00115488: addiu $s2, $zero, 3
  // 0x0011548c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00115490: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00115494: addiu $s0, $v0, -22040
  // 0x00115498: lw $a0, -22040($v0)
  // 0x0011549c: addiu $s1, $s0, 24
  // 0x001154a0: jal 0x00115468
  // 0x001154a4: lw $a1, 4($s0)
}
