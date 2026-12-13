// Tenchu Wrath of Heaven PS2 - FUN_00192DA0 size 64
int FUN_00192DA0(){
  // 0x00192da0: addiu $sp, $sp, -64
  // 0x00192da4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00192da8: VU/COP2 0x7fb20020
  // 0x00192dac: VU/COP2 0x7fb10010
  // 0x00192db0: VU/COP2 0x7fb00000
  // 0x00192db4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00192db8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00192dbc: lw $v1, -29076($gp)
  // 0x00192dc0: bne $v1, $zero, -> 0x00192ed8
  // 0x00192dc4: nop
  // 0x00192dc8: lui $a0, 0x0019
  // 0x00192dcc: addiu $a0, $a0, 12032
  // 0x00192dd0: addiu $a1, $zero, 1
  // 0x00192dd4: addiu $a2, $zero, 112
  // 0x00192dd8: lui $a3, 0x0047
  // 0x00192ddc: addiu $a3, $a3, -3320
}
