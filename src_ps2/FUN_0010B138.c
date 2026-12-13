// Tenchu Wrath of Heaven PS2 - FUN_0010B138 size 64
int FUN_0010B138(){
  // 0x0010b138: jr $ra
  // 0x0010b13c: addiu $v0, $zero, 1
  // 0x0010b140: addiu $v1, $a2, 19
  // 0x0010b144: addiu $v0, $zero, -1
  // 0x0010b148: addiu $a2, $a2, 34
  // 0x0010b14c: unknown op=0x00 raw=0x0043102a
  // 0x0010b150: unknown op=0x00 raw=0x0062300b
  // 0x0010b154: lw $a0, 64($a0)
  // 0x0010b158: unknown op=0x00 raw=0x00063103
  // 0x0010b15c: j 0x0010bc38
  // 0x0010b160: sll $a2, $a2, 4
  // 0x0010b164: nop
  // 0x0010b168: addiu $sp, $sp, -16
  // 0x0010b16c: lui $v0, 0x0fff
  // 0x0010b170: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b174: ori $v0, $v0, 0xffff
}
