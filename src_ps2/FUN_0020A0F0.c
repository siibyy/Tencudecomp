// Tenchu Wrath of Heaven PS2 - FUN_0020A0F0 size 64
int FUN_0020A0F0(){
  // 0x0020a0f0: addiu $sp, $sp, -48
  // 0x0020a0f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020a0f8: VU/COP2 0x7fb10010
  // 0x0020a0fc: VU/COP2 0x7fb00000
  // 0x0020a100: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020a104: unknown op=0x25 raw=0x949004c0
  // 0x0020a108: lw $v0, 1224($a0)
  // 0x0020a10c: andi $v0, $v0, 0x4000
  // 0x0020a110: bne $v0, $zero, -> 0x0020a16c
  // 0x0020a114: nop
  // 0x0020a118: lw $v0, 788($s1)
  // 0x0020a11c: andi $v0, $v0, 0x4000
  // 0x0020a120: bne $v0, $zero, -> 0x0020a144
  // 0x0020a124: nop
  // 0x0020a128: jal 0x00229710
  // 0x0020a12c: nop
}
