// Tenchu Wrath of Heaven PS2 - FUN_001272F8 size 64
int FUN_001272F8(){
  // 0x001272f8: lw $v1, 0($a0)
  // 0x001272fc: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00127300: lw $t0, 4($a0)
  // 0x00127304: unknown op=0x0b raw=0x2c620002
  // 0x00127308: beq $v0, $zero, -> 0x00127324
  // 0x0012730c: ld $a1, 16($a0) // PS2 64-bit Load Doubleword
  // 0x00127310: ori $v0, $zero, 0x8000
  // 0x00127314: unknown op=0x00 raw=0x0002113c
  // 0x00127318: addiu $a3, $zero, 2047
  // 0x0012731c: beq $zero, $zero, -> 0x001273c8
  // 0x00127320: or $a1, $a1, $v0
  // 0x00127324: unknown op=0x0e raw=0x38620004
  // 0x00127328: unknown op=0x14 raw=0x50400016
  // 0x0012732c: addiu $a3, $zero, 2047
  // 0x00127330: unknown op=0x0e raw=0x38620002
  // 0x00127334: bne $v0, $zero, -> 0x00127344
}
