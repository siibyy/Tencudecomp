// Tenchu Wrath of Heaven PS2 - FUN_0028C9F0 size 64
int FUN_0028C9F0(){
  // 0x0028c9f0: addiu $sp, $sp, -64
  // 0x0028c9f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0028c9f8: VU/COP2 0x7fb20020
  // 0x0028c9fc: VU/COP2 0x7fb10010
  // 0x0028ca00: VU/COP2 0x7fb00000
  // 0x0028ca04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0028ca08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0028ca0c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0028ca10: addiu $v1, $s2, 320
  // 0x0028ca14: VU/COP2 0x7c800140
  // 0x0028ca18: lui $v0, 0x3f80
  // 0x0028ca1c: sw $v0, 316($a0)
  // 0x0028ca20: unknown op=0x28 raw=0xa08000a7
  // 0x0028ca24: lui $v0, 0x40a0
  // 0x0028ca28: unknown op=0x11 raw=0x44826000
  // 0x0028ca2c: lui $v0, 0xc120
}
