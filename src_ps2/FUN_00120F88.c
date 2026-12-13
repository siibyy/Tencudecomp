// Tenchu Wrath of Heaven PS2 - FUN_00120F88 size 64
int FUN_00120F88(){
  // 0x00120f88: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00120f8c: lui $v0, 0x0038
  // 0x00120f90: j 0x00120140
  // 0x00120f94: lw $a0, -9604($v0)
  // 0x00120f98: addiu $sp, $sp, -160
  // 0x00120f9c: lui $v0, 0x0038
  // 0x00120fa0: sd $s7, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00120fa4: addiu $v0, $v0, -9576
  // 0x00120fa8: sd $s6, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00120fac: lui $a2, 0x0038
  // 0x00120fb0: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00120fb4: unknown op=0x00 raw=0x0005283c
  // 0x00120fb8: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00120fbc: unknown op=0x00 raw=0x0005283e
  // 0x00120fc0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120fc4: lui $s6, 0x0038
}
