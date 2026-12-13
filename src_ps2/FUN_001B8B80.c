// Tenchu Wrath of Heaven PS2 - FUN_001B8B80 size 64
int FUN_001B8B80(){
  // 0x001b8b80: addiu $sp, $sp, -32
  // 0x001b8b84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b8b88: VU/COP2 0x7fb00000
  // 0x001b8b8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b8b90: unknown op=0x21 raw=0x84830084
  // 0x001b8b94: beq $v1, $zero, -> 0x001b8c24
  // 0x001b8b98: nop
  // 0x001b8b9c: lw $a0, -28464($gp)
  // 0x001b8ba0: jal 0x002b5e30
  // 0x001b8ba4: nop
  // 0x001b8ba8: sw $v0, -28464($gp)
  // 0x001b8bac: lw $a0, -28464($gp)
  // 0x001b8bb0: addiu $a1, $zero, 1
  // 0x001b8bb4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b8bb8: jal 0x002b7550
  // 0x001b8bbc: nop
}
