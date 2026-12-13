// Tenchu Wrath of Heaven PS2 - FUN_0028A430 size 64
int FUN_0028A430(){
  // 0x0028a430: addiu $sp, $sp, -80
  // 0x0028a434: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0028a438: VU/COP2 0x7fb20020
  // 0x0028a43c: VU/COP2 0x7fb10010
  // 0x0028a440: VU/COP2 0x7fb00000
  // 0x0028a444: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0028a448: unknown op=0x39 raw=0xe7ac004c
  // 0x0028a44c: lw $a0, -28904($gp)
  // 0x0028a450: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x0028a454: addiu $a2, $sp, 76
  // 0x0028a458: jal 0x0028a330
  // 0x0028a45c: nop
  // 0x0028a460: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0028a464: lw $v1, -28756($gp)
  // 0x0028a468: lui $v0, 0x0400
  // 0x0028a46c: unknown op=0x00 raw=0x00621024
}
