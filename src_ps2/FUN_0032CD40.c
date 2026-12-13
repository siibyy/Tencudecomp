// Tenchu Wrath of Heaven PS2 - FUN_0032CD40 size 64
int FUN_0032CD40(){
  // 0x0032cd40: addiu $sp, $sp, -96
  // 0x0032cd44: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0032cd48: VU/COP2 0x7fb40040
  // 0x0032cd4c: VU/COP2 0x7fb30030
  // 0x0032cd50: VU/COP2 0x7fb20020
  // 0x0032cd54: VU/COP2 0x7fb10010
  // 0x0032cd58: VU/COP2 0x7fb00000
  // 0x0032cd5c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0032cd60: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032cd64: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0032cd68: addiu $s1, $zero, 1
  // 0x0032cd6c: lw $a0, -28464($gp)
  // 0x0032cd70: jal 0x002b5e30
  // 0x0032cd74: nop
  // 0x0032cd78: sw $v0, -28464($gp)
  // 0x0032cd7c: lw $a0, -28464($gp)
}
