// Tenchu Wrath of Heaven PS2 - FUN_001B6080 size 64
int FUN_001B6080(){
  // 0x001b6080: addiu $sp, $sp, -64
  // 0x001b6084: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b6088: VU/COP2 0x7fb20020
  // 0x001b608c: VU/COP2 0x7fb10010
  // 0x001b6090: VU/COP2 0x7fb00000
  // 0x001b6094: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b6098: addiu $s1, $zero, 1
  // 0x001b609c: addiu $a0, $s0, 32
  // 0x001b60a0: jal 0x0024b550
  // 0x001b60a4: nop
  // 0x001b60a8: beq $v0, $zero, -> 0x001b61c8
  // 0x001b60ac: nop
  // 0x001b60b0: lw $a0, -28464($gp)
  // 0x001b60b4: jal 0x002b5e30
  // 0x001b60b8: nop
  // 0x001b60bc: sw $v0, -28464($gp)
}
