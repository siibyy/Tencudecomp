// Tenchu Wrath of Heaven PS2 - FUN_0023B530 size 64
int FUN_0023B530(){
  // 0x0023b530: addiu $sp, $sp, -32
  // 0x0023b534: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023b538: VU/COP2 0x7fb00000
  // 0x0023b53c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023b540: sw $a1, 1160($a0)
  // 0x0023b544: sw $s0, 1156($a0)
  // 0x0023b548: sw $a1, 1760($a0)
  // 0x0023b54c: sw $a1, 1164($a0)
  // 0x0023b550: unknown op=0x25 raw=0x94830178
  // 0x0023b554: addiu $v0, $zero, 56
  // 0x0023b558: beq $v1, $v0, -> 0x0023b5c8
  // 0x0023b55c: nop
  // 0x0023b560: addiu $v0, $zero, 55
  // 0x0023b564: beq $v1, $v0, -> 0x0023b5c8
  // 0x0023b568: nop
  // 0x0023b56c: addiu $v0, $zero, 41
}
