// Tenchu Wrath of Heaven PS2 - FUN_001482B0 size 64
int FUN_001482B0(){
  // 0x001482b0: addiu $sp, $sp, -32
  // 0x001482b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001482b8: VU/COP2 0x7fb00000
  // 0x001482bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001482c0: lw $a1, 784($a0)
  // 0x001482c4: addiu $v1, $zero, 11
  // 0x001482c8: beq $a1, $v1, -> 0x001483c8
  // 0x001482cc: nop
  // 0x001482d0: addiu $v1, $zero, 126
  // 0x001482d4: beq $a1, $v1, -> 0x001483ac
  // 0x001482d8: nop
  // 0x001482dc: addiu $v1, $zero, 118
  // 0x001482e0: beq $a1, $v1, -> 0x00148390
  // 0x001482e4: nop
  // 0x001482e8: addiu $v1, $zero, 123
  // 0x001482ec: beq $a1, $v1, -> 0x00148374
}
