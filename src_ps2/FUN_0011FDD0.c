// Tenchu Wrath of Heaven PS2 - FUN_0011FDD0 size 64
int FUN_0011FDD0(){
  // 0x0011fdd0: lui $v1, 0x0038
  // 0x0011fdd4: jr $ra
  // 0x0011fdd8: lw $v0, -9604($v1)
  // 0x0011fddc: nop
  // 0x0011fde0: addiu $sp, $sp, -64
  // 0x0011fde4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011fde8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011fdec: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0011fdf0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011fdf4: bne $s1, $zero, -> 0x0011fe18
  // 0x0011fdf8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011fdfc: lui $v0, 0x0038
  // 0x0011fe00: lui $a1, 0x0012
  // 0x0011fe04: lw $a0, -9604($v0)
  // 0x0011fe08: jal 0x00120a08
  // 0x0011fe0c: addiu $a1, $a1, -544
}
