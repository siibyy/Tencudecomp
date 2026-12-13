// Tenchu Wrath of Heaven PS2 - FUN_00364960 size 64
int FUN_00364960(){
  // 0x00364960: addiu $sp, $sp, -48
  // 0x00364964: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00364968: VU/COP2 0x7fb10010
  // 0x0036496c: VU/COP2 0x7fb00000
  // 0x00364970: lui $a0, 0x0036
  // 0x00364974: addiu $a0, $a0, 19024
  // 0x00364978: addiu $a1, $zero, 23000
  // 0x0036497c: addiu $a2, $zero, 48
  // 0x00364980: lui $a3, 0x0047
  // 0x00364984: addiu $a3, $a3, 29704
  // 0x00364988: jal 0x002e37c0
  // 0x0036498c: nop
  // 0x00364990: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00364994: beq $s0, $zero, -> 0x00364a24
  // 0x00364998: nop
  // 0x0036499c: lui $v0, 0x0036
}
