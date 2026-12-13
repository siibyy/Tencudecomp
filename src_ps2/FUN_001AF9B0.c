// Tenchu Wrath of Heaven PS2 - FUN_001AF9B0 size 64
int FUN_001AF9B0(){
  // 0x001af9b0: addiu $sp, $sp, -48
  // 0x001af9b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001af9b8: VU/COP2 0x7fb10010
  // 0x001af9bc: VU/COP2 0x7fb00000
  // 0x001af9c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001af9c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001af9c8: unknown op=0x21 raw=0x84a300c0
  // 0x001af9cc: beq $v1, $zero, -> 0x001afa4c
  // 0x001af9d0: nop
  // 0x001af9d4: lw $a0, -28464($gp)
  // 0x001af9d8: jal 0x002b5e30
  // 0x001af9dc: nop
  // 0x001af9e0: sw $v0, -28464($gp)
  // 0x001af9e4: lw $a0, -28464($gp)
  // 0x001af9e8: addiu $a1, $zero, 1
  // 0x001af9ec: daddu $a2, $zero, $zero // 64-bit PS2
}
