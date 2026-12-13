// Tenchu Wrath of Heaven PS2 - FUN_00183970 size 64
int FUN_00183970(){
  // 0x00183970: addiu $sp, $sp, -96
  // 0x00183974: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00183978: VU/COP2 0x7fb40040
  // 0x0018397c: VU/COP2 0x7fb30030
  // 0x00183980: VU/COP2 0x7fb20020
  // 0x00183984: VU/COP2 0x7fb10010
  // 0x00183988: VU/COP2 0x7fb00000
  // 0x0018398c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00183990: addiu $s2, $zero, 1
  // 0x00183994: unknown op=0x21 raw=0x8483007c
  // 0x00183998: beq $v1, $zero, -> 0x00183b20
  // 0x0018399c: nop
  // 0x001839a0: lw $a0, -28464($gp)
  // 0x001839a4: jal 0x002b5e30
  // 0x001839a8: nop
  // 0x001839ac: sw $v0, -28464($gp)
}
