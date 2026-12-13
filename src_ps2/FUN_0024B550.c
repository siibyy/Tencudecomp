// Tenchu Wrath of Heaven PS2 - FUN_0024B550 size 64
int FUN_0024B550(){
  // 0x0024b550: addiu $sp, $sp, -16
  // 0x0024b554: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024b558: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0024b55c: jal 0x0024ae30
  // 0x0024b560: nop
  // 0x0024b564: andi $v0, $v0, 0x00ff
  // 0x0024b568: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0024b56c: addiu $sp, $sp, 16
  // 0x0024b570: jr $ra
  // 0x0024b574: nop
  // 0x0024b578: nop
  // 0x0024b57c: nop
  // 0x0024b580: addiu $sp, $sp, -16
  // 0x0024b584: unknown op=0x00 raw=0x0005163c
  // 0x0024b588: unknown op=0x00 raw=0x0002163f
  // 0x0024b58c: sll $v1, $v0, 2
}
