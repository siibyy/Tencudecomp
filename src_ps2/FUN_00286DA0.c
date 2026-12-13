// Tenchu Wrath of Heaven PS2 - FUN_00286DA0 size 64
int FUN_00286DA0(){
  // 0x00286da0: addiu $sp, $sp, -352
  // 0x00286da4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00286da8: VU/COP2 0x7fb20030
  // 0x00286dac: VU/COP2 0x7fb10020
  // 0x00286db0: VU/COP2 0x7fb00010
  // 0x00286db4: swc1 $f20, 0($sp) // FPU float
  // 0x00286db8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00286dbc: addiu $s1, $s2, 1744
  // 0x00286dc0: beq $a2, $zero, -> 0x00286dd4
  // 0x00286dc4: nop
  // 0x00286dc8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00286dcc: beq $zero, $zero, -> 0x00286dd8
  // 0x00286dd0: nop
  // 0x00286dd4: addiu $s0, $a1, 16
  // 0x00286dd8: lwc2 $vf1, 0($s0) // VU PS2
  // 0x00286ddc: lwc2 $vf0, 592($s2) // VU PS2
}
