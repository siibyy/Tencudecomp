// Tenchu Wrath of Heaven PS2 - FUN_00329320 size 64
int FUN_00329320(){
  // 0x00329320: addiu $sp, $sp, -80
  // 0x00329324: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00329328: VU/COP2 0x7fb30030
  // 0x0032932c: VU/COP2 0x7fb20020
  // 0x00329330: VU/COP2 0x7fb10010
  // 0x00329334: VU/COP2 0x7fb00000
  // 0x00329338: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032933c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00329340: addiu $s0, $zero, 1
  // 0x00329344: lw $a0, -28464($gp)
  // 0x00329348: jal 0x002b5e30
  // 0x0032934c: nop
  // 0x00329350: sw $v0, -28464($gp)
  // 0x00329354: lw $a0, -28464($gp)
  // 0x00329358: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0032935c: daddu $a2, $zero, $zero // 64-bit PS2
}
