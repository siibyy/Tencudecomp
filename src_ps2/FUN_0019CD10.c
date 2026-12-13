// Tenchu Wrath of Heaven PS2 - FUN_0019CD10 size 64
int FUN_0019CD10(){
  // 0x0019cd10: addiu $sp, $sp, -80
  // 0x0019cd14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019cd18: VU/COP2 0x7fb30030
  // 0x0019cd1c: VU/COP2 0x7fb20020
  // 0x0019cd20: VU/COP2 0x7fb10010
  // 0x0019cd24: VU/COP2 0x7fb00000
  // 0x0019cd28: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0019cd2c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019cd30: addiu $s0, $zero, 1
  // 0x0019cd34: addiu $a0, $zero, 6
  // 0x0019cd38: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0019cd3c: jal 0x00240520
  // 0x0019cd40: nop
  // 0x0019cd44: lw $a0, -28464($gp)
  // 0x0019cd48: jal 0x002b5e30
  // 0x0019cd4c: nop
}
