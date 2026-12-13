// Tenchu Wrath of Heaven PS2 - FUN_0032BDF0 size 64
int FUN_0032BDF0(){
  // 0x0032bdf0: addiu $sp, $sp, -64
  // 0x0032bdf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032bdf8: VU/COP2 0x7fb20020
  // 0x0032bdfc: VU/COP2 0x7fb10010
  // 0x0032be00: VU/COP2 0x7fb00000
  // 0x0032be04: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0032be08: lui $a0, 0x0033
  // 0x0032be0c: addiu $a0, $a0, -16464
  // 0x0032be10: addiu $a1, $zero, 23000
  // 0x0032be14: addiu $a2, $zero, 11616
  // 0x0032be18: lui $a3, 0x0047
  // 0x0032be1c: addiu $a3, $a3, 28464
  // 0x0032be20: jal 0x002e37c0
  // 0x0032be24: nop
  // 0x0032be28: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0032be2c: beq $s0, $zero, -> 0x0032bf88
}
