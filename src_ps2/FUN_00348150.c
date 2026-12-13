// Tenchu Wrath of Heaven PS2 - FUN_00348150 size 64
int FUN_00348150(){
  // 0x00348150: addiu $sp, $sp, -80
  // 0x00348154: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00348158: VU/COP2 0x7fb30030
  // 0x0034815c: VU/COP2 0x7fb20020
  // 0x00348160: VU/COP2 0x7fb10010
  // 0x00348164: VU/COP2 0x7fb00000
  // 0x00348168: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034816c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00348170: addiu $s0, $zero, 1
  // 0x00348174: addiu $a0, $zero, 6
  // 0x00348178: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0034817c: jal 0x00240520
  // 0x00348180: nop
  // 0x00348184: lw $a0, -28464($gp)
  // 0x00348188: jal 0x002b5e30
  // 0x0034818c: nop
}
