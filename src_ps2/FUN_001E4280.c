// Tenchu Wrath of Heaven PS2 - FUN_001E4280 size 64
int FUN_001E4280(){
  // 0x001e4280: addiu $sp, $sp, -32
  // 0x001e4284: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e4288: VU/COP2 0x7fb00000
  // 0x001e428c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e4290: addiu $a1, $s0, 1104
  // 0x001e4294: jal 0x001e4cc0
  // 0x001e4298: nop
  // 0x001e429c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001e42a0: addiu $a1, $s0, 80
  // 0x001e42a4: jal 0x001e4620
  // 0x001e42a8: nop
  // 0x001e42ac: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001e42b0: addiu $a1, $s0, 1728
  // 0x001e42b4: jal 0x001e52a0
  // 0x001e42b8: nop
  // 0x001e42bc: daddu $a0, $s0, $zero // 64-bit PS2
}
