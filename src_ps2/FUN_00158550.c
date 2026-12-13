// Tenchu Wrath of Heaven PS2 - FUN_00158550 size 64
int FUN_00158550(){
  // 0x00158550: addiu $sp, $sp, -16
  // 0x00158554: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00158558: lw $v1, 64($a0)
  // 0x0015855c: blez $v1, -> 0x0015857c // if <=0
  // 0x00158560: nop
  // 0x00158564: unknown op=0x21 raw=0x84850046
  // 0x00158568: unknown op=0x21 raw=0x8486004a
  // 0x0015856c: unknown op=0x21 raw=0x8487004c
  // 0x00158570: daddu $a0, $v1, $zero // 64-bit PS2
  // 0x00158574: jal 0x001582e0
  // 0x00158578: nop
  // 0x0015857c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00158580: addiu $sp, $sp, 16
  // 0x00158584: jr $ra
  // 0x00158588: nop
  // 0x0015858c: nop
}
