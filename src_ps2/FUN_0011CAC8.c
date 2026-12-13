// Tenchu Wrath of Heaven PS2 - FUN_0011CAC8 size 64
int FUN_0011CAC8(){
  // 0x0011cac8: addiu $sp, $sp, -112
  // 0x0011cacc: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0011cad0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011cad4: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x0011cad8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011cadc: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0011cae0: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0011cae4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0011cae8: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011caec: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011caf0: daddu $v0, $s2, $zero // 64-bit PS2
  // 0x0011caf4: unknown op=0x00 raw=0x0002103f
  // 0x0011caf8: lui $a0, 0x7fff
  // 0x0011cafc: ori $a0, $a0, 0xffff
  // 0x0011cb00: lui $v1, 0x3e3f
  // 0x0011cb04: unknown op=0x00 raw=0x00441024
}
