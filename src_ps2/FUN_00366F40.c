// Tenchu Wrath of Heaven PS2 - FUN_00366F40 size 64
int FUN_00366F40(){
  // 0x00366f40: addiu $sp, $sp, -80
  // 0x00366f44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00366f48: VU/COP2 0x7fb30030
  // 0x00366f4c: VU/COP2 0x7fb20020
  // 0x00366f50: VU/COP2 0x7fb10010
  // 0x00366f54: VU/COP2 0x7fb00000
  // 0x00366f58: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00366f5c: addiu $s2, $zero, 1
  // 0x00366f60: addiu $a0, $zero, 6
  // 0x00366f64: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00366f68: jal 0x00240520
  // 0x00366f6c: nop
  // 0x00366f70: lw $a0, -28464($gp)
  // 0x00366f74: jal 0x002b5e30
  // 0x00366f78: nop
  // 0x00366f7c: sw $v0, -28464($gp)
}
