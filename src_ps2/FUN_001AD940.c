// Tenchu Wrath of Heaven PS2 - FUN_001AD940 size 64
int FUN_001AD940(){
  // 0x001ad940: addiu $sp, $sp, -80
  // 0x001ad944: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001ad948: VU/COP2 0x7fb30030
  // 0x001ad94c: VU/COP2 0x7fb20020
  // 0x001ad950: VU/COP2 0x7fb10010
  // 0x001ad954: VU/COP2 0x7fb00000
  // 0x001ad958: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ad95c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ad960: addiu $s0, $zero, 1
  // 0x001ad964: lw $a0, -28464($gp)
  // 0x001ad968: jal 0x002b5e30
  // 0x001ad96c: nop
  // 0x001ad970: sw $v0, -28464($gp)
  // 0x001ad974: lw $a0, -28464($gp)
  // 0x001ad978: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001ad97c: daddu $a2, $zero, $zero // 64-bit PS2
}
