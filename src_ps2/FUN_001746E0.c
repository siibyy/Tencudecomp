// Tenchu Wrath of Heaven PS2 - FUN_001746E0 size 64
int FUN_001746E0(){
  // 0x001746e0: addiu $sp, $sp, -96
  // 0x001746e4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001746e8: VU/COP2 0x7fb40040
  // 0x001746ec: VU/COP2 0x7fb30030
  // 0x001746f0: VU/COP2 0x7fb20020
  // 0x001746f4: VU/COP2 0x7fb10010
  // 0x001746f8: VU/COP2 0x7fb00000
  // 0x001746fc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00174700: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00174704: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00174708: addiu $v0, $zero, 1
  // 0x0017470c: sw $v0, -29228($gp)
  // 0x00174710: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x00174714: jal 0x00123890
  // 0x00174718: nop
  // 0x0017471c: daddu $s1, $v0, $zero // 64-bit PS2
}
