// Tenchu Wrath of Heaven PS2 - FUN_00367A80 size 64
int FUN_00367A80(){
  // 0x00367a80: addiu $sp, $sp, -48
  // 0x00367a84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00367a88: VU/COP2 0x7fb10010
  // 0x00367a8c: VU/COP2 0x7fb00000
  // 0x00367a90: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00367a94: addiu $a0, $zero, 6
  // 0x00367a98: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00367a9c: jal 0x00240520
  // 0x00367aa0: nop
  // 0x00367aa4: lui $at, 0x0050
  // 0x00367aa8: lw $v1, 3692($at)
  // 0x00367aac: andi $v1, $v1, 0x0001
  // 0x00367ab0: bne $v1, $zero, -> 0x00367be4
  // 0x00367ab4: nop
  // 0x00367ab8: lw $a0, -28464($gp)
  // 0x00367abc: jal 0x002b5e30
}
