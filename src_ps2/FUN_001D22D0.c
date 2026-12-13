// Tenchu Wrath of Heaven PS2 - FUN_001D22D0 size 64
int FUN_001D22D0(){
  // 0x001d22d0: addiu $sp, $sp, -32
  // 0x001d22d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d22d8: VU/COP2 0x7fb00000
  // 0x001d22dc: lui $a0, 0x001d
  // 0x001d22e0: addiu $a0, $a0, 9104
  // 0x001d22e4: addiu $a1, $zero, 23000
  // 0x001d22e8: addiu $a2, $zero, 560
  // 0x001d22ec: lui $a3, 0x0047
  // 0x001d22f0: addiu $a3, $a3, -2048
  // 0x001d22f4: jal 0x002e37c0
  // 0x001d22f8: nop
  // 0x001d22fc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001d2300: beq $s0, $zero, -> 0x001d2378
  // 0x001d2304: nop
  // 0x001d2308: lui $v0, 0x001d
  // 0x001d230c: addiu $v0, $v0, 7824
}
