// Tenchu Wrath of Heaven PS2 - FUN_001B1A10 size 64
int FUN_001B1A10(){
  // 0x001b1a10: addiu $sp, $sp, -240
  // 0x001b1a14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b1a18: VU/COP2 0x7fb20020
  // 0x001b1a1c: VU/COP2 0x7fb10010
  // 0x001b1a20: VU/COP2 0x7fb00000
  // 0x001b1a24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b1a28: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b1a2c: lw $v0, -28608($gp)
  // 0x001b1a30: addiu $v0, $v0, 112
  // 0x001b1a34: unknown op=0x36 raw=0xd8440000
  // 0x001b1a38: unknown op=0x36 raw=0xd8450010
  // 0x001b1a3c: unknown op=0x36 raw=0xd8460020
  // 0x001b1a40: unknown op=0x36 raw=0xd8470030
  // 0x001b1a44: addiu $v0, $zero, 320
  // 0x001b1a48: sw $v0, 208($sp)
  // 0x001b1a4c: addiu $v0, $zero, 3592
}
