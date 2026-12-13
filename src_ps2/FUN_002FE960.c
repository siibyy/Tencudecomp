// Tenchu Wrath of Heaven PS2 - FUN_002FE960 size 64
int FUN_002FE960(){
  // 0x002fe960: lw $v1, 12($a0)
  // 0x002fe964: lw $v0, 16($a0)
  // 0x002fe968: unknown op=0x00 raw=0x00621026
  // 0x002fe96c: unknown op=0x0b raw=0x2c420001
  // 0x002fe970: jr $ra
  // 0x002fe974: nop
  // 0x002fe978: nop
  // 0x002fe97c: nop
  // 0x002fe980: addiu $sp, $sp, -32
  // 0x002fe984: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe988: VU/COP2 0x7fb00000
  // 0x002fe98c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fe990: jal 0x00115ba0
  // 0x002fe994: nop
  // 0x002fe998: addiu $a0, $zero, 2
  // 0x002fe99c: lw $v1, 8($s0)
}
