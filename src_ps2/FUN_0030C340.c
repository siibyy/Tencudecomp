// Tenchu Wrath of Heaven PS2 - FUN_0030C340 size 64
int FUN_0030C340(){
  // 0x0030c340: addiu $sp, $sp, -224
  // 0x0030c344: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0030c348: VU/COP2 0x7fb20020
  // 0x0030c34c: VU/COP2 0x7fb10010
  // 0x0030c350: VU/COP2 0x7fb00000
  // 0x0030c354: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0030c358: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0030c35c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0030c360: lw $a0, -28464($gp)
  // 0x0030c364: jal 0x002b5e30
  // 0x0030c368: nop
  // 0x0030c36c: sw $v0, -28464($gp)
  // 0x0030c370: lw $a0, -28464($gp)
  // 0x0030c374: jal 0x002b7910
  // 0x0030c378: nop
  // 0x0030c37c: sw $v0, -28464($gp)
}
