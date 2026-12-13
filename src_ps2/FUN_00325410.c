// Tenchu Wrath of Heaven PS2 - FUN_00325410 size 64
int FUN_00325410(){
  // 0x00325410: addiu $sp, $sp, -80
  // 0x00325414: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00325418: VU/COP2 0x7fb30030
  // 0x0032541c: VU/COP2 0x7fb20020
  // 0x00325420: VU/COP2 0x7fb10010
  // 0x00325424: VU/COP2 0x7fb00000
  // 0x00325428: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032542c: addiu $s3, $zero, 1
  // 0x00325430: lw $a0, -28464($gp)
  // 0x00325434: jal 0x002b5e30
  // 0x00325438: nop
  // 0x0032543c: sw $v0, -28464($gp)
  // 0x00325440: lw $a0, -28464($gp)
  // 0x00325444: daddu $a1, $s3, $zero // 64-bit PS2
  // 0x00325448: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0032544c: jal 0x002b7550
}
