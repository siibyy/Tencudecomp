// Tenchu Wrath of Heaven PS2 - FUN_0020BEF0 size 64
int FUN_0020BEF0(){
  // 0x0020bef0: addiu $sp, $sp, -48
  // 0x0020bef4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020bef8: VU/COP2 0x7fb10010
  // 0x0020befc: VU/COP2 0x7fb00000
  // 0x0020bf00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020bf04: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0020bf08: lw $v1, 1224($a0)
  // 0x0020bf0c: lui $v0, 0x0010
  // 0x0020bf10: unknown op=0x00 raw=0x00621024
  // 0x0020bf14: beq $v0, $zero, -> 0x0020bfb4
  // 0x0020bf18: nop
  // 0x0020bf1c: lw $v1, -28756($gp)
  // 0x0020bf20: lui $v0, 0x0800
  // 0x0020bf24: unknown op=0x00 raw=0x00621024
  // 0x0020bf28: beq $v0, $zero, -> 0x0020bf3c
  // 0x0020bf2c: nop
}
