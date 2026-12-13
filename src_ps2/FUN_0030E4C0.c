// Tenchu Wrath of Heaven PS2 - FUN_0030E4C0 size 64
int FUN_0030E4C0(){
  // 0x0030e4c0: addiu $sp, $sp, -32
  // 0x0030e4c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030e4c8: VU/COP2 0x7fb00000
  // 0x0030e4cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030e4d0: lui $a0, 0x0031
  // 0x0030e4d4: addiu $a0, $a0, -6896
  // 0x0030e4d8: addiu $a1, $zero, 30000
  // 0x0030e4dc: addiu $a2, $zero, 1440
  // 0x0030e4e0: lui $a3, 0x0047
  // 0x0030e4e4: addiu $a3, $a3, 27512
  // 0x0030e4e8: jal 0x002e37c0
  // 0x0030e4ec: nop
  // 0x0030e4f0: sw $zero, 0($s0)
  // 0x0030e4f4: sw $s0, 32($v0)
  // 0x0030e4f8: sw $zero, 40($v0)
  // 0x0030e4fc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
