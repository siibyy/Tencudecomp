// Tenchu Wrath of Heaven PS2 - FUN_0010E6C0 size 64
int FUN_0010E6C0(){
  // 0x0010e6c0: lui $v1, 0x1000
  // 0x0010e6c4: ori $v1, $v1, 0xf130
  // 0x0010e6c8: lw $v0, 0($v1)
  // 0x0010e6cc: andi $v0, $v0, 0x8000
  // 0x0010e6d0: nop
  // 0x0010e6d4: nop
  // 0x0010e6d8: nop
  // 0x0010e6dc: bne $v0, $zero, -> 0x0010e6c8
  // 0x0010e6e0: nop
  // 0x0010e6e4: lui $v1, 0x1000
  // 0x0010e6e8: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0010e6ec: ori $v1, $v1, 0xf180
  // 0x0010e6f0: jr $ra
  // 0x0010e6f4: unknown op=0x28 raw=0xa0640000
  // 0x0010e6f8: addiu $sp, $sp, -64
  // 0x0010e6fc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
}
