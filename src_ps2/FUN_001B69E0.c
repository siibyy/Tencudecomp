// Tenchu Wrath of Heaven PS2 - FUN_001B69E0 size 64
int FUN_001B69E0(){
  // 0x001b69e0: addiu $sp, $sp, -288
  // 0x001b69e4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001b69e8: VU/COP2 0x7fb40050
  // 0x001b69ec: VU/COP2 0x7fb30040
  // 0x001b69f0: VU/COP2 0x7fb20030
  // 0x001b69f4: VU/COP2 0x7fb10020
  // 0x001b69f8: VU/COP2 0x7fb00010
  // 0x001b69fc: swc1 $f20, 0($sp) // FPU float
  // 0x001b6a00: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b6a04: addiu $s4, $zero, 1
  // 0x001b6a08: lw $a0, 32($a0)
  // 0x001b6a0c: jal 0x0024b550
  // 0x001b6a10: nop
  // 0x001b6a14: beq $v0, $zero, -> 0x001b6df0
  // 0x001b6a18: nop
  // 0x001b6a1c: lw $a0, 32($s0)
}
