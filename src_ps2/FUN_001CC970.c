// Tenchu Wrath of Heaven PS2 - FUN_001CC970 size 64
int FUN_001CC970(){
  // 0x001cc970: addiu $sp, $sp, -240
  // 0x001cc974: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cc978: VU/COP2 0x7fb20020
  // 0x001cc97c: VU/COP2 0x7fb10010
  // 0x001cc980: VU/COP2 0x7fb00000
  // 0x001cc984: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001cc988: addiu $s0, $zero, 48
  // 0x001cc98c: lw $v1, -28608($gp)
  // 0x001cc990: addiu $v1, $v1, 112
  // 0x001cc994: unknown op=0x36 raw=0xd8640000
  // 0x001cc998: unknown op=0x36 raw=0xd8650010
  // 0x001cc99c: unknown op=0x36 raw=0xd8660020
  // 0x001cc9a0: unknown op=0x36 raw=0xd8670030
  // 0x001cc9a4: addiu $v1, $zero, 320
  // 0x001cc9a8: sw $v1, 208($sp)
  // 0x001cc9ac: addiu $v1, $zero, 3080
}
