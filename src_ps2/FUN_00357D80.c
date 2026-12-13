// Tenchu Wrath of Heaven PS2 - FUN_00357D80 size 64
int FUN_00357D80(){
  // 0x00357d80: addiu $sp, $sp, -1792
  // 0x00357d84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00357d88: VU/COP2 0x7fb20030
  // 0x00357d8c: VU/COP2 0x7fb10020
  // 0x00357d90: VU/COP2 0x7fb00010
  // 0x00357d94: swc1 $f23, 12($sp) // FPU float
  // 0x00357d98: swc1 $f22, 8($sp) // FPU float
  // 0x00357d9c: swc1 $f21, 4($sp) // FPU float
  // 0x00357da0: swc1 $f20, 0($sp) // FPU float
  // 0x00357da4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00357da8: lw $a0, -28464($gp)
  // 0x00357dac: addiu $a1, $zero, 2
  // 0x00357db0: jal 0x002b6e40
  // 0x00357db4: nop
  // 0x00357db8: sw $v0, -28464($gp)
  // 0x00357dbc: addiu $v0, $zero, 320
}
