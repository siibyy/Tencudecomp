// Tenchu Wrath of Heaven PS2 - FUN_00303AC0 size 64
int FUN_00303AC0(){
  // 0x00303ac0: addiu $sp, $sp, -48
  // 0x00303ac4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00303ac8: VU/COP2 0x7fb10010
  // 0x00303acc: VU/COP2 0x7fb00000
  // 0x00303ad0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00303ad4: beq $zero, $zero, -> 0x00303bb8
  // 0x00303ad8: nop
  // 0x00303adc: lui $a0, 0x0030
  // 0x00303ae0: addiu $a0, $a0, 14720
  // 0x00303ae4: addiu $a1, $zero, 7000
  // 0x00303ae8: addiu $a2, $zero, 448
  // 0x00303aec: lui $a3, 0x0047
  // 0x00303af0: addiu $a3, $a3, 27032
  // 0x00303af4: jal 0x002e37c0
  // 0x00303af8: nop
  // 0x00303afc: daddu $s0, $v0, $zero // 64-bit PS2
}
