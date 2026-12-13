// Tenchu Wrath of Heaven PS2 - FUN_0020A420 size 64
int FUN_0020A420(){
  // 0x0020a420: addiu $sp, $sp, -64
  // 0x0020a424: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0020a428: VU/COP2 0x7fb20020
  // 0x0020a42c: VU/COP2 0x7fb10010
  // 0x0020a430: VU/COP2 0x7fb00000
  // 0x0020a434: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020a438: unknown op=0x21 raw=0x87839004
  // 0x0020a43c: addiu $v0, $zero, 5
  // 0x0020a440: beq $v1, $v0, -> 0x0020a4cc
  // 0x0020a444: nop
  // 0x0020a448: addiu $a0, $zero, 12
  // 0x0020a44c: beq $v1, $a0, -> 0x0020a4cc
  // 0x0020a450: nop
  // 0x0020a454: addiu $v0, $zero, 4
  // 0x0020a458: beq $v1, $v0, -> 0x0020a4cc
  // 0x0020a45c: nop
}
