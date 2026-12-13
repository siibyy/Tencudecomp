// Tenchu Wrath of Heaven PS2 - FUN_00345450 size 64
int FUN_00345450(){
  // 0x00345450: addiu $sp, $sp, -32
  // 0x00345454: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00345458: VU/COP2 0x7fb00000
  // 0x0034545c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00345460: unknown op=0x21 raw=0x848301c2
  // 0x00345464: beq $v1, $zero, -> 0x003454b8
  // 0x00345468: nop
  // 0x0034546c: unknown op=0x00 raw=0x00031c3c
  // 0x00345470: unknown op=0x00 raw=0x00031c3f
  // 0x00345474: unknown op=0x0a raw=0x28610064
  // 0x00345478: beq $at, $zero, -> 0x003454b8
  // 0x0034547c: nop
  // 0x00345480: addiu $a0, $s0, 48
  // 0x00345484: jal 0x00267e50
  // 0x00345488: nop
  // 0x0034548c: addiu $a0, $s0, 48
}
