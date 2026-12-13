// Tenchu Wrath of Heaven PS2 - FUN_0032A420 size 64
int FUN_0032A420(){
  // 0x0032a420: addiu $sp, $sp, -272
  // 0x0032a424: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032a428: VU/COP2 0x7fb20020
  // 0x0032a42c: VU/COP2 0x7fb10010
  // 0x0032a430: VU/COP2 0x7fb00000
  // 0x0032a434: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0032a438: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0032a43c: unknown op=0x21 raw=0x84a30028
  // 0x0032a440: beq $v1, $zero, -> 0x0032a638
  // 0x0032a444: nop
  // 0x0032a448: unknown op=0x21 raw=0x86430026
  // 0x0032a44c: beq $v1, $zero, -> 0x0032a638
  // 0x0032a450: nop
  // 0x0032a454: lw $v1, -28608($gp)
  // 0x0032a458: addiu $v1, $v1, 112
  // 0x0032a45c: unknown op=0x36 raw=0xd8640000
}
