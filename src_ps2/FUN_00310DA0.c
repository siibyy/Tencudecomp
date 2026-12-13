// Tenchu Wrath of Heaven PS2 - FUN_00310DA0 size 64
int FUN_00310DA0(){
  // 0x00310da0: addiu $sp, $sp, -80
  // 0x00310da4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00310da8: VU/COP2 0x7fb30030
  // 0x00310dac: VU/COP2 0x7fb20020
  // 0x00310db0: VU/COP2 0x7fb10010
  // 0x00310db4: VU/COP2 0x7fb00000
  // 0x00310db8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00310dbc: lui $v1, 0x4000
  // 0x00310dc0: lui $v0, 0x1000
  // 0x00310dc4: ori $v0, $v0, 0x2000
  // 0x00310dc8: sw $v1, 0($v0)
  // 0x00310dcc: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00310dd0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00310dd4: jal 0x0010c810
  // 0x00310dd8: nop
  // 0x00310ddc: lui $at, 0x1000
}
