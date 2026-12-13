// Tenchu Wrath of Heaven PS2 - FUN_0019D400 size 64
int FUN_0019D400(){
  // 0x0019d400: addiu $sp, $sp, -80
  // 0x0019d404: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019d408: VU/COP2 0x7fb30030
  // 0x0019d40c: VU/COP2 0x7fb20020
  // 0x0019d410: VU/COP2 0x7fb10010
  // 0x0019d414: VU/COP2 0x7fb00000
  // 0x0019d418: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0019d41c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019d420: addiu $s1, $zero, 1
  // 0x0019d424: addiu $a0, $zero, 6
  // 0x0019d428: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0019d42c: jal 0x00240520
  // 0x0019d430: nop
  // 0x0019d434: lw $a0, -28464($gp)
  // 0x0019d438: jal 0x002b5e30
  // 0x0019d43c: nop
}
