// Tenchu Wrath of Heaven PS2 - FUN_001B83B0 size 64
int FUN_001B83B0(){
  // 0x001b83b0: addiu $sp, $sp, -32
  // 0x001b83b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b83b8: VU/COP2 0x7fb00000
  // 0x001b83bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b83c0: unknown op=0x21 raw=0x84830084
  // 0x001b83c4: beq $v1, $zero, -> 0x001b8570
  // 0x001b83c8: nop
  // 0x001b83cc: lw $a0, -28464($gp)
  // 0x001b83d0: jal 0x002b5e30
  // 0x001b83d4: nop
  // 0x001b83d8: sw $v0, -28464($gp)
  // 0x001b83dc: lw $a0, -28464($gp)
  // 0x001b83e0: addiu $a1, $zero, 1
  // 0x001b83e4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b83e8: jal 0x002b7550
  // 0x001b83ec: nop
}
