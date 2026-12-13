// Tenchu Wrath of Heaven PS2 - FUN_0034ADD0 size 64
int FUN_0034ADD0(){
  // 0x0034add0: addiu $sp, $sp, -48
  // 0x0034add4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034add8: VU/COP2 0x7fb10010
  // 0x0034addc: VU/COP2 0x7fb00000
  // 0x0034ade0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034ade4: addiu $a1, $zero, 1
  // 0x0034ade8: lw $a2, 32($a0)
  // 0x0034adec: lw $a0, 376($a2)
  // 0x0034adf0: lw $v1, -28772($gp)
  // 0x0034adf4: bne $a0, $v1, -> 0x0034ae04
  // 0x0034adf8: nop
  // 0x0034adfc: beq $zero, $zero, -> 0x0034ae08
  // 0x0034ae00: nop
  // 0x0034ae04: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0034ae08: beq $a1, $zero, -> 0x0034ae34
  // 0x0034ae0c: nop
}
