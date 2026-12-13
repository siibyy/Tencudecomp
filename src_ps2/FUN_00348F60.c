// Tenchu Wrath of Heaven PS2 - FUN_00348F60 size 64
int FUN_00348F60(){
  // 0x00348f60: addiu $sp, $sp, -96
  // 0x00348f64: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00348f68: VU/COP2 0x7fb40040
  // 0x00348f6c: VU/COP2 0x7fb30030
  // 0x00348f70: VU/COP2 0x7fb20020
  // 0x00348f74: VU/COP2 0x7fb10010
  // 0x00348f78: VU/COP2 0x7fb00000
  // 0x00348f7c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00348f80: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00348f84: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00348f88: addiu $s1, $zero, 1
  // 0x00348f8c: lw $a0, -28464($gp)
  // 0x00348f90: jal 0x002b5e30
  // 0x00348f94: nop
  // 0x00348f98: sw $v0, -28464($gp)
  // 0x00348f9c: lw $a0, -28464($gp)
}
