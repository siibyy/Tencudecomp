// Tenchu Wrath of Heaven PS2 - FUN_00345450 size 64
int FUN_00345450(){
  // 0x00345450: addiu $sp, $sp, -32
  // 0x00345454: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00345458: VU/COP2 0x7fb00000
  // 0x0034545c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00345460: lh $v1, 450($a0)
  // 0x00345464: beq $v1, $zero, -> 0x003454b8
  // 0x00345468: nop
