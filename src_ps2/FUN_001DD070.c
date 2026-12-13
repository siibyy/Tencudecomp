// Tenchu Wrath of Heaven PS2 - FUN_001DD070 size 64
int FUN_001DD070(){
  // 0x001dd070: addiu $sp, $sp, -144
  // 0x001dd074: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dd078: VU/COP2 0x7fb20020
  // 0x001dd07c: VU/COP2 0x7fb10010
  // 0x001dd080: VU/COP2 0x7fb00000
  // 0x001dd084: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dd088: addiu $s0, $s2, 64
  // 0x001dd08c: sw $zero, 108($sp)
  // 0x001dd090: lw $v0, -28608($gp)
  // 0x001dd094: addiu $v0, $v0, 112
  // 0x001dd098: unknown op=0x36 raw=0xd8440000
  // 0x001dd09c: unknown op=0x36 raw=0xd8450010
  // 0x001dd0a0: unknown op=0x36 raw=0xd8460020
  // 0x001dd0a4: unknown op=0x36 raw=0xd8470030
  // 0x001dd0a8: addiu $v0, $zero, 328
  // 0x001dd0ac: sw $v0, 84($sp)
}
