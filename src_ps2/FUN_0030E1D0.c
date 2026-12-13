// Tenchu Wrath of Heaven PS2 - FUN_0030E1D0 size 64
int FUN_0030E1D0(){
  // 0x0030e1d0: addiu $sp, $sp, -32
  // 0x0030e1d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030e1d8: VU/COP2 0x7fb00000
  // 0x0030e1dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030e1e0: lui $a0, 0x0031
  // 0x0030e1e4: addiu $a0, $a0, -7648
  // 0x0030e1e8: addiu $a1, $zero, 23000
  // 0x0030e1ec: addiu $a2, $zero, 352
  // 0x0030e1f0: lui $a3, 0x0047
  // 0x0030e1f4: addiu $a3, $a3, 27312
  // 0x0030e1f8: jal 0x002e37c0
  // 0x0030e1fc: nop
  // 0x0030e200: sw $zero, 40($v0)
  // 0x0030e204: sw $zero, 0($s0)
  // 0x0030e208: sw $s0, 32($v0)
  // 0x0030e20c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
