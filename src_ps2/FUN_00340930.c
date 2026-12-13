// Tenchu Wrath of Heaven PS2 - FUN_00340930 size 64
int FUN_00340930(){
  // 0x00340930: addiu $sp, $sp, -16
  // 0x00340934: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00340938: jal 0x0033da00
  // 0x0034093c: nop
  // 0x00340940: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00340944: addiu $sp, $sp, 16
  // 0x00340948: jr $ra
  // 0x0034094c: nop
  // 0x00340950: addiu $sp, $sp, -48
  // 0x00340954: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00340958: VU/COP2 0x7fb10010
  // 0x0034095c: VU/COP2 0x7fb00000
  // 0x00340960: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00340964: lui $a0, 0x0034
  // 0x00340968: addiu $a0, $a0, 2928
  // 0x0034096c: addiu $a1, $zero, 23000
}
