// Tenchu Wrath of Heaven PS2 - FUN_00174D90 size 64
int FUN_00174D90(){
  // 0x00174d90: addiu $sp, $sp, -96
  // 0x00174d94: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00174d98: VU/COP2 0x7fb40040
  // 0x00174d9c: VU/COP2 0x7fb30030
  // 0x00174da0: VU/COP2 0x7fb20020
  // 0x00174da4: VU/COP2 0x7fb10010
  // 0x00174da8: VU/COP2 0x7fb00000
  // 0x00174dac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00174db0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00174db4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00174db8: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00174dbc: lw $s0, -29224($gp)
  // 0x00174dc0: daddu $a0, $t0, $zero // 64-bit PS2
  // 0x00174dc4: jal 0x00173f40
  // 0x00174dc8: nop
  // 0x00174dcc: daddu $a0, $s4, $zero // 64-bit PS2
}
