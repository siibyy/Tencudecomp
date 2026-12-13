// Tenchu Wrath of Heaven PS2 - FUN_00125798 size 64
int FUN_00125798(){
  // 0x00125798: addiu $sp, $sp, -32
  // 0x0012579c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001257a0: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001257a4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001257a8: lw $v1, 84($s0)
  // 0x001257ac: unknown op=0x15 raw=0x54600006
  // 0x001257b0: lw $v0, 56($v1)
  // 0x001257b4: lui $v0, 0x0038
  // 0x001257b8: lw $v1, -9604($v0)
  // 0x001257bc: sw $v1, 84($s0)
  // 0x001257c0: lw $v0, 56($v1)
  // 0x001257c4: nop
  // 0x001257c8: unknown op=0x15 raw=0x54400004
  // 0x001257cc: unknown op=0x25 raw=0x9603000c
  // 0x001257d0: jal 0x001200b0
  // 0x001257d4: daddu $a0, $v1, $zero // 64-bit PS2
}
