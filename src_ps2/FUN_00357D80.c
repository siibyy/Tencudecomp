// Tenchu Wrath of Heaven PS2 - FUN_00357D80 size 64
int FUN_00357D80(){
  // 0x00357d80: addiu $sp, $sp, -1792
  // 0x00357d84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00357d88: VU/COP2 0x7fb20030
  // 0x00357d8c: VU/COP2 0x7fb10020
  // 0x00357d90: VU/COP2 0x7fb00010
  // 0x00357d94: unknown op=0x39 raw=0xe7b7000c
  // 0x00357d98: unknown op=0x39 raw=0xe7b60008
  // 0x00357d9c: unknown op=0x39 raw=0xe7b50004
  // 0x00357da0: unknown op=0x39 raw=0xe7b40000
  // 0x00357da4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00357da8: lw $a0, -28464($gp)
  // 0x00357dac: addiu $a1, $zero, 2
  // 0x00357db0: jal 0x002b6e40
  // 0x00357db4: nop
  // 0x00357db8: sw $v0, -28464($gp)
  // 0x00357dbc: addiu $v0, $zero, 320
}
