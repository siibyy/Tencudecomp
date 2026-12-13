// Tenchu Wrath of Heaven PS2 - FUN_0029D410 size 64
int FUN_0029D410(){
  // 0x0029d410: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0029d414: beq $zero, $zero, -> 0x0029d42c
  // 0x0029d418: nop
  // 0x0029d41c: sll $v1, $a0, 4
  // 0x0029d420: addu $v1, $a1, $v1
  // 0x0029d424: unknown op=0x3e raw=0xf8600000
  // 0x0029d428: addiu $a0, $a0, 1
  // 0x0029d42c: nop
  // 0x0029d430: unknown op=0x0a raw=0x28830003
  // 0x0029d434: bne $v1, $zero, -> 0x0029d41c
  // 0x0029d438: nop
  // 0x0029d43c: jr $ra
  // 0x0029d440: nop
  // 0x0029d444: nop
  // 0x0029d448: nop
  // 0x0029d44c: nop
}
