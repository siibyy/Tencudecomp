// Tenchu Wrath of Heaven PS2 - FUN_00369120 size 64
int FUN_00369120(){
  // 0x00369120: addiu $sp, $sp, -48
  // 0x00369124: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00369128: VU/COP2 0x7fb10010
  // 0x0036912c: VU/COP2 0x7fb00000
  // 0x00369130: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00369134: addiu $a0, $zero, 6
  // 0x00369138: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0036913c: jal 0x00240520
  // 0x00369140: nop
  // 0x00369144: lui $at, 0x0050
  // 0x00369148: lw $v1, 3692($at)
  // 0x0036914c: andi $v1, $v1, 0x0001
  // 0x00369150: bne $v1, $zero, -> 0x00369284
  // 0x00369154: nop
  // 0x00369158: lw $a0, -28464($gp)
  // 0x0036915c: jal 0x002b5e30
}
