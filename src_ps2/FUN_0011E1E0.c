// Tenchu Wrath of Heaven PS2 - FUN_0011E1E0 size 64
int FUN_0011E1E0(){
  // 0x0011e1e0: unknown op=0x11 raw=0x44026000
  // 0x0011e1e4: addiu $sp, $sp, -32
  // 0x0011e1e8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0011e1ec: lui $v1, 0x7fff
  // 0x0011e1f0: ori $v1, $v1, 0xffff
  // 0x0011e1f4: lui $v0, 0x3f49
  // 0x0011e1f8: unknown op=0x00 raw=0x00832024
  // 0x0011e1fc: ori $v0, $v0, 0x0fd8
  // 0x0011e200: unknown op=0x00 raw=0x0044102a
  // 0x0011e204: bne $v0, $zero, -> 0x0011e220
  // 0x0011e208: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011e20c: unknown op=0x11 raw=0x44806800
  // 0x0011e210: jal 0x0011cca0
  // 0x0011e214: nop
  // 0x0011e218: beq $zero, $zero, -> 0x0011e2c0
  // 0x0011e21c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
