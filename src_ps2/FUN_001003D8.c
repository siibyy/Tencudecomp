// Tenchu Wrath of Heaven PS2 - FUN_001003D8 size 64
int FUN_001003D8(){
  // 0x001003d8: lui $v0, 0x1000
  // 0x001003dc: addiu $a3, $zero, 1
  // 0x001003e0: ori $v0, $v0, 0x3c10
  // 0x001003e4: lui $v1, 0x1000
  // 0x001003e8: sw $a3, 0($v0)
  // 0x001003ec: ori $v1, $v1, 0x3c20
  // 0x001003f0: addiu $v0, $zero, 2
  // 0x001003f4: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x001003f8: sw $v0, 0($v1)
  // 0x001003fc: unknown op=0x00 raw=0x0000000f
  // 0x00100400: unknown op=0x12 raw=0x4844e000
  // 0x00100404: ori $a0, $a0, 0x0200
  // 0x00100408: unknown op=0x12 raw=0x48c4e000
  // 0x0010040c: unknown op=0x00 raw=0x0000040f
  // 0x00100410: lui $a1, 0x0038
  // 0x00100414: lui $a2, 0x1000
}
