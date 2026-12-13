// Tenchu Wrath of Heaven PS2 - FUN_001A3970 size 64
int FUN_001A3970(){
  // 0x001a3970: addiu $sp, $sp, -64
  // 0x001a3974: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a3978: VU/COP2 0x7fb20020
  // 0x001a397c: VU/COP2 0x7fb10010
  // 0x001a3980: VU/COP2 0x7fb00000
  // 0x001a3984: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a3988: addiu $s1, $zero, 1
  // 0x001a398c: lw $a0, -28464($gp)
  // 0x001a3990: jal 0x002b5e30
  // 0x001a3994: nop
  // 0x001a3998: sw $v0, -28464($gp)
  // 0x001a399c: lw $a0, -28464($gp)
  // 0x001a39a0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a39a4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a39a8: jal 0x002b7550
  // 0x001a39ac: nop
}
