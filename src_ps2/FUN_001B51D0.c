// Tenchu Wrath of Heaven PS2 - FUN_001B51D0 size 64
int FUN_001B51D0(){
  // 0x001b51d0: addiu $sp, $sp, -288
  // 0x001b51d4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001b51d8: VU/COP2 0x7fb40050
  // 0x001b51dc: VU/COP2 0x7fb30040
  // 0x001b51e0: VU/COP2 0x7fb20030
  // 0x001b51e4: VU/COP2 0x7fb10020
  // 0x001b51e8: VU/COP2 0x7fb00010
  // 0x001b51ec: swc1 $f20, 0($sp) // FPU float
  // 0x001b51f0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b51f4: addiu $s4, $zero, 1
  // 0x001b51f8: lw $a0, 32($a0)
  // 0x001b51fc: jal 0x0024b550
  // 0x001b5200: nop
  // 0x001b5204: beq $v0, $zero, -> 0x001b55e0
  // 0x001b5208: nop
  // 0x001b520c: lw $a0, 32($s0)
}
