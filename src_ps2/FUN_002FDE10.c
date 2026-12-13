// Tenchu Wrath of Heaven PS2 - FUN_002FDE10 size 64
int FUN_002FDE10(){
  // 0x002fde10: addiu $sp, $sp, -112
  // 0x002fde14: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002fde18: VU/COP2 0x7fb50050
  // 0x002fde1c: VU/COP2 0x7fb40040
  // 0x002fde20: VU/COP2 0x7fb30030
  // 0x002fde24: VU/COP2 0x7fb20020
  // 0x002fde28: VU/COP2 0x7fb10010
  // 0x002fde2c: VU/COP2 0x7fb00000
  // 0x002fde30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fde34: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002fde38: lui $at, 0x1001
  // 0x002fde3c: lw $s2, -19440($at)
  // 0x002fde40: lui $at, 0x1000
  // 0x002fde44: lw $v1, 8224($at)
  // 0x002fde48: srl $v0, $v1, 16
  // 0x002fde4c: andi $s5, $v0, 0x0003
}
