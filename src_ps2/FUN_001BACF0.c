// Tenchu Wrath of Heaven PS2 - FUN_001BACF0 size 64
int FUN_001BACF0(){
  // 0x001bacf0: addiu $sp, $sp, -224
  // 0x001bacf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001bacf8: VU/COP2 0x7fb00000
  // 0x001bacfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bad00: lw $v0, -28576($gp)
  // 0x001bad04: unknown op=0x31 raw=0xc44c0014
  // 0x001bad08: jal 0x001511c0
  // 0x001bad0c: nop
  // 0x001bad10: lui $v0, 0x459c
  // 0x001bad14: ori $v0, $v0, 0x4000
  // 0x001bad18: unknown op=0x11 raw=0x44820800
  // 0x001bad1c: nop
  // 0x001bad20: unknown op=0x11 raw=0x46000842
  // 0x001bad24: lw $v0, 32($s0)
  // 0x001bad28: unknown op=0x31 raw=0xc4400070
  // 0x001bad2c: unknown op=0x11 raw=0x46010000
}
