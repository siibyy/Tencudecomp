// Tenchu Wrath of Heaven PS2 - FUN_001B5CB0 size 64
int FUN_001B5CB0(){
  // 0x001b5cb0: addiu $sp, $sp, -112
  // 0x001b5cb4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b5cb8: VU/COP2 0x7fb30030
  // 0x001b5cbc: VU/COP2 0x7fb20020
  // 0x001b5cc0: VU/COP2 0x7fb10010
  // 0x001b5cc4: VU/COP2 0x7fb00000
  // 0x001b5cc8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b5ccc: addiu $s3, $zero, 1
  // 0x001b5cd0: lw $a0, 32($a0)
  // 0x001b5cd4: jal 0x0024b550
  // 0x001b5cd8: nop
  // 0x001b5cdc: beq $v0, $zero, -> 0x001b5f80
  // 0x001b5ce0: nop
  // 0x001b5ce4: lw $s1, -28616($gp)
  // 0x001b5ce8: lw $a0, -28464($gp)
  // 0x001b5cec: jal 0x002b5e30
}
