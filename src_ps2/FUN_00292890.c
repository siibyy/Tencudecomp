// Tenchu Wrath of Heaven PS2 - FUN_00292890 size 64
int FUN_00292890(){
  // 0x00292890: addiu $sp, $sp, -80
  // 0x00292894: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00292898: VU/COP2 0x7fb10020
  // 0x0029289c: VU/COP2 0x7fb00010
  // 0x002928a0: unknown op=0x39 raw=0xe7b60008
  // 0x002928a4: unknown op=0x39 raw=0xe7b50004
  // 0x002928a8: unknown op=0x39 raw=0xe7b40000
  // 0x002928ac: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002928b0: addiu $s0, $zero, 1
  // 0x002928b4: lw $v0, 168($a0)
  // 0x002928b8: unknown op=0x31 raw=0xc44c0034
  // 0x002928bc: jal 0x00151c50
  // 0x002928c0: nop
  // 0x002928c4: unknown op=0x11 raw=0x46000506
  // 0x002928c8: lw $v0, 168($s1)
  // 0x002928cc: unknown op=0x31 raw=0xc4400040
}
