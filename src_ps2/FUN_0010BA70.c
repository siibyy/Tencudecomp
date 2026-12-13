// Tenchu Wrath of Heaven PS2 - FUN_0010BA70 size 64
int FUN_0010BA70(){
  // 0x0010ba70: addiu $sp, $sp, -48
  // 0x0010ba74: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010ba78: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010ba7c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010ba80: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010ba84: jal 0x00106778
  // 0x0010ba88: addiu $a0, $zero, 1
  // 0x0010ba8c: lui $s1, 0x7000
  // 0x0010ba90: lui $v0, 0x7000
  // 0x0010ba94: lui $v1, 0x7000
  // 0x0010ba98: lui $a0, 0x7000
  // 0x0010ba9c: ori $v0, $v0, 0x1800
  // 0x0010baa0: ori $v1, $v1, 0x1b00
  // 0x0010baa4: ori $a0, $a0, 0x3300
  // 0x0010baa8: sw $s1, 1424($s0)
  // 0x0010baac: sw $v0, 1428($s0)
}
