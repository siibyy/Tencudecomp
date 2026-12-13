// Tenchu Wrath of Heaven PS2 - FUN_002DF1B0 size 64
int FUN_002DF1B0(){
  // 0x002df1b0: addiu $sp, $sp, -32
  // 0x002df1b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002df1b8: VU/COP2 0x7fb00000
  // 0x002df1bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002df1c0: addiu $a0, $zero, 100
  // 0x002df1c4: jal 0x00151650
  // 0x002df1c8: nop
  // 0x002df1cc: addiu $v0, $v0, 100
  // 0x002df1d0: unknown op=0x29 raw=0xa6020050
  // 0x002df1d4: jal 0x001515a0
  // 0x002df1d8: nop
  // 0x002df1dc: lui $v0, 0xbf00
  // 0x002df1e0: unknown op=0x11 raw=0x44820800
  // 0x002df1e4: nop
  // 0x002df1e8: unknown op=0x11 raw=0x46000800
  // 0x002df1ec: unknown op=0x39 raw=0xe6000020
}
