// Tenchu Wrath of Heaven PS2 - FUN_00292420 size 64
int FUN_00292420(){
  // 0x00292420: addiu $sp, $sp, -48
  // 0x00292424: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00292428: VU/COP2 0x7fb00000
  // 0x0029242c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00292430: lw $v0, 144($a0)
  // 0x00292434: bne $v0, $zero, -> 0x00292448
  // 0x00292438: nop
  // 0x0029243c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00292440: beq $zero, $zero, -> 0x002924fc
  // 0x00292444: nop
  // 0x00292448: lw $v1, 160($s0)
  // 0x0029244c: andi $v1, $v1, 0x0200
  // 0x00292450: beq $v1, $zero, -> 0x00292470
  // 0x00292454: nop
  // 0x00292458: lw $v1, 168($s0)
  // 0x0029245c: bne $v0, $v1, -> 0x00292470
}
