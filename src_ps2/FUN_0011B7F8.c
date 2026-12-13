// Tenchu Wrath of Heaven PS2 - FUN_0011B7F8 size 64
int FUN_0011B7F8(){
  // 0x0011b7f8: addiu $sp, $sp, -80
  // 0x0011b7fc: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011b800: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011b804: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011b808: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011b80c: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011b810: daddu $s2, $v0, $zero // 64-bit PS2
  // 0x0011b814: lui $v1, 0x7fff
  // 0x0011b818: ori $v1, $v1, 0xffff
  // 0x0011b81c: lui $v0, 0x3f49
  // 0x0011b820: and $s0, $s2, $v1
  // 0x0011b824: ori $v0, $v0, 0x0fd8
  // 0x0011b828: slt $v0, $v0, $s0 // 1 kalau rs < rt
  // 0x0011b82c: bne $v0, $zero, -> 0x0011b848
  // 0x0011b830: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0011b834: swc1 $f12, 0($s1) // FPU float
}
