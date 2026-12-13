// Tenchu Wrath of Heaven PS2 - FUN_00345790 size 64
int FUN_00345790(){
  // 0x00345790: addiu $sp, $sp, -80
  // 0x00345794: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00345798: VU/COP2 0x7fb30030
  // 0x0034579c: VU/COP2 0x7fb20020
  // 0x003457a0: VU/COP2 0x7fb10010
  // 0x003457a4: VU/COP2 0x7fb00000
  // 0x003457a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003457ac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003457b0: addiu $s0, $zero, 1
  // 0x003457b4: lw $a0, -28464($gp)
  // 0x003457b8: jal 0x002b5e30
  // 0x003457bc: nop
  // 0x003457c0: sw $v0, -28464($gp)
  // 0x003457c4: lw $a0, -28464($gp)
  // 0x003457c8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003457cc: daddu $a2, $zero, $zero // 64-bit PS2
}
