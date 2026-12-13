// Tenchu Wrath of Heaven PS2 - FUN_0021A3B0 size 64
int FUN_0021A3B0(){
  // 0x0021a3b0: addiu $sp, $sp, -48
  // 0x0021a3b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021a3b8: VU/COP2 0x7fb10010
  // 0x0021a3bc: VU/COP2 0x7fb00000
  // 0x0021a3c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021a3c4: lw $v0, 1228($a0)
  // 0x0021a3c8: andi $v0, $v0, 0x0400
  // 0x0021a3cc: beq $v0, $zero, -> 0x0021a3f0
  // 0x0021a3d0: nop
  // 0x0021a3d4: jal 0x0021aaf0
  // 0x0021a3d8: nop
  // 0x0021a3dc: unknown op=0x29 raw=0xa62204d4
  // 0x0021a3e0: lw $v1, 1228($s1)
  // 0x0021a3e4: addiu $v0, $zero, -1025
  // 0x0021a3e8: unknown op=0x00 raw=0x00621024
  // 0x0021a3ec: sw $v0, 1228($s1)
}
