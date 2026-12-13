// Tenchu Wrath of Heaven PS2 - FUN_00146AA0 size 64
int FUN_00146AA0(){
  // 0x00146aa0: addiu $sp, $sp, -48
  // 0x00146aa4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00146aa8: VU/COP2 0x7fb10010
  // 0x00146aac: VU/COP2 0x7fb00000
  // 0x00146ab0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00146ab4: lui $a0, 0x0014
  // 0x00146ab8: addiu $a0, $a0, 26976
  // 0x00146abc: addiu $a1, $zero, 9300
  // 0x00146ac0: addiu $a2, $zero, 176
  // 0x00146ac4: lui $a3, 0x0047
  // 0x00146ac8: addiu $a3, $a3, -5704
  // 0x00146acc: jal 0x002e37c0
  // 0x00146ad0: nop
  // 0x00146ad4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00146ad8: beq $s0, $zero, -> 0x00146b6c
  // 0x00146adc: nop
}
