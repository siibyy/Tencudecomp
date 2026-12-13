// Tenchu Wrath of Heaven PS2 - FUN_00175E20 size 64
int FUN_00175E20(){
  // 0x00175e20: addiu $sp, $sp, -80
  // 0x00175e24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00175e28: VU/COP2 0x7fb30030
  // 0x00175e2c: VU/COP2 0x7fb20020
  // 0x00175e30: VU/COP2 0x7fb10010
  // 0x00175e34: VU/COP2 0x7fb00000
  // 0x00175e38: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00175e3c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00175e40: lui $v0, 0xcfff
  // 0x00175e44: ori $v0, $v0, 0xffff
  // 0x00175e48: unknown op=0x00 raw=0x00828024
  // 0x00175e4c: jal 0x00175a50
  // 0x00175e50: nop
  // 0x00175e54: bne $s2, $zero, -> 0x00175ec0
  // 0x00175e58: nop
  // 0x00175e5c: daddu $v0, $zero, $zero // 64-bit PS2
}
