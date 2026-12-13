// Tenchu Wrath of Heaven PS2 - FUN_00333D90 size 64
int FUN_00333D90(){
  // 0x00333d90: addiu $sp, $sp, -80
  // 0x00333d94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00333d98: VU/COP2 0x7fb30030
  // 0x00333d9c: VU/COP2 0x7fb20020
  // 0x00333da0: VU/COP2 0x7fb10010
  // 0x00333da4: VU/COP2 0x7fb00000
  // 0x00333da8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00333dac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00333db0: addiu $s0, $zero, 1
  // 0x00333db4: unknown op=0x21 raw=0x84a30182
  // 0x00333db8: beq $v1, $zero, -> 0x00333ed8
  // 0x00333dbc: nop
  // 0x00333dc0: lw $a0, -28464($gp)
  // 0x00333dc4: jal 0x002b5e30
  // 0x00333dc8: nop
  // 0x00333dcc: sw $v0, -28464($gp)
}
