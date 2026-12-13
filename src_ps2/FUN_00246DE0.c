// Tenchu Wrath of Heaven PS2 - FUN_00246DE0 size 64
int FUN_00246DE0(){
  // 0x00246de0: addiu $sp, $sp, -112
  // 0x00246de4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00246de8: VU/COP2 0x7fb40040
  // 0x00246dec: VU/COP2 0x7fb30030
  // 0x00246df0: VU/COP2 0x7fb20020
  // 0x00246df4: VU/COP2 0x7fb10010
  // 0x00246df8: VU/COP2 0x7fb00000
  // 0x00246dfc: addiu $a0, $zero, 6560
  // 0x00246e00: jal 0x00113e50
  // 0x00246e04: nop
  // 0x00246e08: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00246e0c: lui $s1, 0x003c
  // 0x00246e10: addiu $s1, $s1, -21888
  // 0x00246e14: lui $v0, 0x0003
  // 0x00246e18: ori $v0, $v0, 0x7160
  // 0x00246e1c: addu $v0, $s1, $v0
}
