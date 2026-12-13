// Tenchu Wrath of Heaven PS2 - FUN_001DBF90 size 64
int FUN_001DBF90(){
  // 0x001dbf90: addiu $sp, $sp, -48
  // 0x001dbf94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dbf98: VU/COP2 0x7fb10010
  // 0x001dbf9c: VU/COP2 0x7fb00000
  // 0x001dbfa0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001dbfa4: lui $a0, 0x001e
  // 0x001dbfa8: addiu $a0, $a0, -15856
  // 0x001dbfac: addiu $a1, $zero, 7000
  // 0x001dbfb0: addiu $a2, $zero, 3536
  // 0x001dbfb4: lui $a3, 0x0047
  // 0x001dbfb8: addiu $a3, $a3, -1856
  // 0x001dbfbc: jal 0x002e37c0
  // 0x001dbfc0: nop
  // 0x001dbfc4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001dbfc8: lui $v1, 0x001e
  // 0x001dbfcc: addiu $v1, $v1, -14688
}
