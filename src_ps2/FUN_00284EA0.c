// Tenchu Wrath of Heaven PS2 - FUN_00284EA0 size 64
int FUN_00284EA0(){
  // 0x00284ea0: addiu $sp, $sp, -16
  // 0x00284ea4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00284ea8: jal 0x00283d20
  // 0x00284eac: nop
  // 0x00284eb0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00284eb4: addiu $sp, $sp, 16
  // 0x00284eb8: jr $ra
  // 0x00284ebc: nop
  // 0x00284ec0: addiu $sp, $sp, -944
  // 0x00284ec4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00284ec8: VU/COP2 0x7fb40060
  // 0x00284ecc: VU/COP2 0x7fb30050
  // 0x00284ed0: VU/COP2 0x7fb20040
  // 0x00284ed4: VU/COP2 0x7fb10030
  // 0x00284ed8: VU/COP2 0x7fb00020
  // 0x00284edc: swc1 $f24, 16($sp) // FPU float
}
