// Tenchu Wrath of Heaven PS2 - FUN_0010AE88 size 64
int FUN_0010AE88(){
  // 0x0010ae88: addiu $sp, $sp, -16
  // 0x0010ae8c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010ae90: jal 0x00115ba0
  // 0x0010ae94: nop
  // 0x0010ae98: lui $t1, 0x1000
  // 0x0010ae9c: lui $a0, 0x0001
  // 0x0010aea0: ori $t1, $t1, 0xf520
  // 0x0010aea4: lui $t2, 0x1000
  // 0x0010aea8: lw $v1, 0($t1)
  // 0x0010aeac: ori $t2, $t2, 0xf590
  // 0x0010aeb0: lui $a2, 0x1000
  // 0x0010aeb4: lui $t0, 0xffff
  // 0x0010aeb8: or $v1, $v1, $a0
  // 0x0010aebc: ori $a2, $a2, 0xb000
  // 0x0010aec0: sw $v1, 0($t2)
  // 0x0010aec4: ori $t0, $t0, 0xfeff
}
