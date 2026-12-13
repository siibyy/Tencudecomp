// Tenchu Wrath of Heaven PS2 - FUN_00263800 size 64
int FUN_00263800(){
  // 0x00263800: addiu $sp, $sp, -48
  // 0x00263804: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00263808: VU/COP2 0x7fb10010
  // 0x0026380c: VU/COP2 0x7fb00000
  // 0x00263810: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00263814: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00263818: addiu $a2, $zero, 1
  // 0x0026381c: sw $zero, 0($a0)
  // 0x00263820: addiu $v0, $zero, 13
  // 0x00263824: unknown op=0x29 raw=0xa4820004
  // 0x00263828: sw $zero, 8($a0)
  // 0x0026382c: addiu $v0, $zero, -1
  // 0x00263830: sw $v0, 12($a0)
  // 0x00263834: sw $a1, 36($a0)
  // 0x00263838: sw $a1, 32($a0)
  // 0x0026383c: lui $v0, 0x6d57
}
