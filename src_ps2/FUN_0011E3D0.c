// Tenchu Wrath of Heaven PS2 - FUN_0011E3D0 size 64
int FUN_0011E3D0(){
  // 0x0011e3d0: unknown op=0x11 raw=0x44036000
  // 0x0011e3d4: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x0011e3d8: lui $a0, 0x7fff
  // 0x0011e3dc: ori $a0, $a0, 0xffff
  // 0x0011e3e0: lui $v1, 0x7f80
  // 0x0011e3e4: unknown op=0x00 raw=0x00441024
  // 0x0011e3e8: unknown op=0x00 raw=0x00621023
  // 0x0011e3ec: jr $ra
  // 0x0011e3f0: srl $v0, $v0, 31
  // 0x0011e3f4: nop
  // 0x0011e3f8: addiu $sp, $sp, -32
  // 0x0011e3fc: unknown op=0x11 raw=0x44056000
  // 0x0011e400: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e404: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0011e408: lui $a3, 0x7f80
  // 0x0011e40c: unknown op=0x00 raw=0x00c71024
}
