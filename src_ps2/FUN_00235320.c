// Tenchu Wrath of Heaven PS2 - FUN_00235320 size 64
int FUN_00235320(){
  // 0x00235320: addiu $sp, $sp, -96
  // 0x00235324: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00235328: VU/COP2 0x7fb10020
  // 0x0023532c: VU/COP2 0x7fb00010
  // 0x00235330: unknown op=0x39 raw=0xe7b60008
  // 0x00235334: unknown op=0x39 raw=0xe7b50004
  // 0x00235338: unknown op=0x39 raw=0xe7b40000
  // 0x0023533c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00235340: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00235344: lw $v1, 792($a0)
  // 0x00235348: andi $v1, $v1, 0x000c
  // 0x0023534c: beq $v1, $zero, -> 0x00235364
  // 0x00235350: nop
  // 0x00235354: sw $zero, 624($s1)
  // 0x00235358: sw $zero, 632($s1)
  // 0x0023535c: beq $zero, $zero, -> 0x00235520
}
