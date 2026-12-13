// Tenchu Wrath of Heaven PS2 - FUN_002D67F0 size 64
int FUN_002D67F0(){
  // 0x002d67f0: addiu $sp, $sp, -48
  // 0x002d67f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d67f8: VU/COP2 0x7fb10010
  // 0x002d67fc: VU/COP2 0x7fb00000
  // 0x002d6800: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d6804: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d6808: lui $a0, 0x002d
  // 0x002d680c: addiu $a0, $a0, 26720
  // 0x002d6810: addiu $a1, $zero, 4096
  // 0x002d6814: addiu $a2, $zero, 704
  // 0x002d6818: lui $a3, 0x0047
  // 0x002d681c: addiu $a3, $a3, 24904
  // 0x002d6820: jal 0x002e37c0
  // 0x002d6824: nop
  // 0x002d6828: sw $zero, 32($v0)
  // 0x002d682c: sw $s1, 40($v0)
}
