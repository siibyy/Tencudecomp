// Tenchu Wrath of Heaven PS2 - FUN_00242930 size 64
int FUN_00242930(){
  // 0x00242930: addiu $sp, $sp, -48
  // 0x00242934: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00242938: VU/COP2 0x7fb10010
  // 0x0024293c: VU/COP2 0x7fb00000
  // 0x00242940: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00242944: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00242948: lui $a0, 0x0024
  // 0x0024294c: addiu $a0, $a0, 10688
  // 0x00242950: addiu $a1, $zero, 16
  // 0x00242954: addiu $a2, $zero, 64
  // 0x00242958: lui $a3, 0x0047
  // 0x0024295c: addiu $a3, $a3, 1664
  // 0x00242960: jal 0x002e37c0
  // 0x00242964: nop
  // 0x00242968: beq $v0, $zero, -> 0x0024299c
  // 0x0024296c: nop
}
