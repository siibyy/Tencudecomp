// Tenchu Wrath of Heaven PS2 - FUN_00319D80 size 64
int FUN_00319D80(){
  // 0x00319d80: addiu $sp, $sp, -96
  // 0x00319d84: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00319d88: VU/COP2 0x7fb40040
  // 0x00319d8c: VU/COP2 0x7fb30030
  // 0x00319d90: VU/COP2 0x7fb20020
  // 0x00319d94: VU/COP2 0x7fb10010
  // 0x00319d98: VU/COP2 0x7fb00000
  // 0x00319d9c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00319da0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00319da4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00319da8: addiu $s1, $zero, 2
  // 0x00319dac: unknown op=0x19 raw=0x64060002
  // 0x00319db0: lui $a0, 0x0032
  // 0x00319db4: addiu $a0, $a0, -25024
  // 0x00319db8: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00319dbc: jal 0x0028ae70
}
