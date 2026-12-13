// Tenchu Wrath of Heaven PS2 - FUN_001DB0D0 size 64
int FUN_001DB0D0(){
  // 0x001db0d0: addiu $sp, $sp, -48
  // 0x001db0d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001db0d8: VU/COP2 0x7fb10010
  // 0x001db0dc: VU/COP2 0x7fb00000
  // 0x001db0e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001db0e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001db0e8: unknown op=0x21 raw=0x84830042
  // 0x001db0ec: bne $v1, $zero, -> 0x001db104
  // 0x001db0f0: nop
  // 0x001db0f4: unknown op=0x21 raw=0x86230040
  // 0x001db0f8: unknown op=0x0a raw=0x2861001f
  // 0x001db0fc: beq $at, $zero, -> 0x001db190
  // 0x001db100: nop
  // 0x001db104: lw $a0, -28464($gp)
  // 0x001db108: jal 0x002b5e30
  // 0x001db10c: nop
}
