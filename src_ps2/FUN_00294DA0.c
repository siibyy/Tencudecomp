// Tenchu Wrath of Heaven PS2 - FUN_00294DA0 size 64
int FUN_00294DA0(){
  // 0x00294da0: addiu $sp, $sp, -32
  // 0x00294da4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00294da8: VU/COP2 0x7fb00000
  // 0x00294dac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00294db0: lw $a1, 160($a0)
  // 0x00294db4: lui $v1, 0x0008
  // 0x00294db8: unknown op=0x00 raw=0x00a31824
  // 0x00294dbc: bne $v1, $zero, -> 0x00294df8
  // 0x00294dc0: nop
  // 0x00294dc4: addiu $a1, $s0, 304
  // 0x00294dc8: jal 0x0028e9f0
  // 0x00294dcc: nop
  // 0x00294dd0: lw $v1, 160($s0)
  // 0x00294dd4: lui $v0, 0x0008
  // 0x00294dd8: or $v0, $v1, $v0
  // 0x00294ddc: sw $v0, 160($s0)
}
