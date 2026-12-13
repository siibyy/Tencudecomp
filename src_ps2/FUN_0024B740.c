// Tenchu Wrath of Heaven PS2 - FUN_0024B740 size 64
int FUN_0024B740(){
  // 0x0024b740: addiu $sp, $sp, -16
  // 0x0024b744: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024b748: jal 0x0024b580
  // 0x0024b74c: nop
  // 0x0024b750: unknown op=0x00 raw=0x0002163c
  // 0x0024b754: unknown op=0x00 raw=0x0002163f
  // 0x0024b758: addiu $v1, $zero, -1
  // 0x0024b75c: beq $v0, $v1, -> 0x0024b76c
  // 0x0024b760: nop
  // 0x0024b764: beq $zero, $zero, -> 0x0024b770
  // 0x0024b768: nop
  // 0x0024b76c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0024b770: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0024b774: addiu $sp, $sp, 16
  // 0x0024b778: jr $ra
  // 0x0024b77c: nop
}
