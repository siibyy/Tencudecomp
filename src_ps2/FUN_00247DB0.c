// Tenchu Wrath of Heaven PS2 - FUN_00247DB0 size 64
int FUN_00247DB0(){
  // 0x00247db0: addiu $sp, $sp, -176
  // 0x00247db4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00247db8: VU/COP2 0x7fb30030
  // 0x00247dbc: VU/COP2 0x7fb20020
  // 0x00247dc0: VU/COP2 0x7fb10010
  // 0x00247dc4: VU/COP2 0x7fb00000
  // 0x00247dc8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00247dcc: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00247dd0: addiu $v1, $sp, 160
  // 0x00247dd4: lq $t0, 0($a0) // PS2 128-bit
  // 0x00247dd8: VU/COP2 0x7c680000
  // 0x00247ddc: lui $at, 0x0183
  // 0x00247de0: lw $v0, 1832($at)
  // 0x00247de4: beq $v0, $zero, -> 0x00247dfc
  // 0x00247de8: nop
  // 0x00247dec: daddu $a0, $v1, $zero // 64-bit PS2
}
