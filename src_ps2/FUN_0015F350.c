// Tenchu Wrath of Heaven PS2 - FUN_0015F350 size 64
int FUN_0015F350(){
  // 0x0015f350: addiu $sp, $sp, -32
  // 0x0015f354: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015f358: VU/COP2 0x7fb00000
  // 0x0015f35c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015f360: jal 0x0023bf10
  // 0x0015f364: nop
  // 0x0015f368: beq $v0, $zero, -> 0x0015f480
  // 0x0015f36c: nop
  // 0x0015f370: lw $v0, 816($s0)
  // 0x0015f374: andi $v0, $v0, 0x0008
  // 0x0015f378: beq $v0, $zero, -> 0x0015f3b0
  // 0x0015f37c: nop
  // 0x0015f380: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0015f384: addiu $a1, $zero, 135
  // 0x0015f388: addiu $a2, $zero, 4
  // 0x0015f38c: jal 0x0023bf20
}
