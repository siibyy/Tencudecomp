// Tenchu Wrath of Heaven PS2 - FUN_0030C960 size 64
int FUN_0030C960(){
  // 0x0030c960: addiu $sp, $sp, -32
  // 0x0030c964: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030c968: VU/COP2 0x7fb00000
  // 0x0030c96c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030c970: lui $a0, 0x0031
  // 0x0030c974: addiu $a0, $a0, -13904
  // 0x0030c978: addiu $a1, $zero, 23000
  // 0x0030c97c: addiu $a2, $zero, 352
  // 0x0030c980: lui $a3, 0x0047
  // 0x0030c984: addiu $a3, $a3, 27216
  // 0x0030c988: jal 0x002e37c0
  // 0x0030c98c: nop
  // 0x0030c990: sw $zero, 40($v0)
  // 0x0030c994: sw $s0, 32($v0)
  // 0x0030c998: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0030c99c: lq $s0, 0($sp) // PS2 128-bit
}
