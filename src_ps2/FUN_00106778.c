// Tenchu Wrath of Heaven PS2 - FUN_00106778 size 64
int FUN_00106778(){
  // 0x00106778: lui $a1, 0x1000
  // 0x0010677c: lui $v1, 0xff7f
  // 0x00106780: ori $a1, $a1, 0x2010
  // 0x00106784: ori $v1, $v1, 0xffff
  // 0x00106788: lw $v0, 0($a1)
  // 0x0010678c: sll $a0, $a0, 23
  // 0x00106790: unknown op=0x00 raw=0x00431024
  // 0x00106794: or $v0, $v0, $a0
  // 0x00106798: jr $ra
  // 0x0010679c: sw $v0, 0($a1)
  // 0x001067a0: addiu $sp, $sp, -192
  // 0x001067a4: sd $s3, 112($sp) // PS2 64-bit Store Doubleword
  // 0x001067a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001067ac: sd $s6, 160($sp) // PS2 64-bit Store Doubleword
  // 0x001067b0: sd $ra, 176($sp) // PS2 64-bit Store Doubleword
  // 0x001067b4: sd $s5, 144($sp) // PS2 64-bit Store Doubleword
}
