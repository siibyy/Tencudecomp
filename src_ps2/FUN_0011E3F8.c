// Tenchu Wrath of Heaven PS2 - FUN_0011E3F8 size 64
int FUN_0011E3F8(){
  // 0x0011e3f8: addiu $sp, $sp, -32
  // 0x0011e3fc: COP1 FPU 0x44056000 // hitung 3D
  // 0x0011e400: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e404: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0011e408: lui $a3, 0x7f80
  // 0x0011e40c: and $v0, $a2, $a3
