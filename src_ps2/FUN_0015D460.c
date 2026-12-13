// Tenchu Wrath of Heaven PS2 - FUN_0015D460 size 64
int FUN_0015D460(){
  // 0x0015d460: addiu $sp, $sp, -32
  // 0x0015d464: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015d468: VU/COP2 0x7fb00000
  // 0x0015d46c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015d470: lw $v1, 788($a0)
  // 0x0015d474: lui $v0, 0x7d97
  // 0x0015d478: ori $v0, $v0, 0xd20f
  // 0x0015d47c: unknown op=0x00 raw=0x00621024
  // 0x0015d480: sw $v0, 788($a0)
  // 0x0015d484: lw $v1, 1224($a0)
  // 0x0015d488: addiu $v0, $zero, -65
  // 0x0015d48c: unknown op=0x00 raw=0x00621024
  // 0x0015d490: sw $v0, 1224($a0)
  // 0x0015d494: unknown op=0x24 raw=0x9084038b
  // 0x0015d498: jal 0x002ae6f0
  // 0x0015d49c: nop
}
