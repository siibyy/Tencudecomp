// Tenchu Wrath of Heaven PS2 - FUN_002EC280 size 64
int FUN_002EC280(){
  // 0x002ec280: addiu $sp, $sp, -128
  // 0x002ec284: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002ec288: VU/COP2 0x7fb60060
  // 0x002ec28c: VU/COP2 0x7fb50050
  // 0x002ec290: VU/COP2 0x7fb40040
  // 0x002ec294: VU/COP2 0x7fb30030
  // 0x002ec298: VU/COP2 0x7fb20020
  // 0x002ec29c: VU/COP2 0x7fb10010
  // 0x002ec2a0: VU/COP2 0x7fb00000
  // 0x002ec2a4: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x002ec2a8: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x002ec2ac: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x002ec2b0: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x002ec2b4: daddu $s2, $t0, $zero // 64-bit PS2
  // 0x002ec2b8: lw $s0, -28616($gp)
  // 0x002ec2bc: addiu $s1, $s0, 64
}
