// Tenchu Wrath of Heaven PS2 - FUN_001637A0 size 64
int FUN_001637A0(){
  // 0x001637a0: addiu $sp, $sp, -32
  // 0x001637a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001637a8: VU/COP2 0x7fb00000
  // 0x001637ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001637b0: lw $a1, -28756($gp)
  // 0x001637b4: lui $v1, 0x0400
  // 0x001637b8: unknown op=0x00 raw=0x00a31824
  // 0x001637bc: bne $v1, $zero, -> 0x001637f4
  // 0x001637c0: nop
  // 0x001637c4: lui $at, 0x0050
  // 0x001637c8: lw $v1, 3692($at)
  // 0x001637cc: andi $v1, $v1, 0x0001
  // 0x001637d0: bne $v1, $zero, -> 0x001637f4
  // 0x001637d4: nop
  // 0x001637d8: jal 0x00259e50
  // 0x001637dc: nop
}
