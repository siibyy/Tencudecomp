// Tenchu Wrath of Heaven PS2 - FUN_0020C560 size 64
int FUN_0020C560(){
  // 0x0020c560: addiu $sp, $sp, -48
  // 0x0020c564: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020c568: VU/COP2 0x7fb10010
  // 0x0020c56c: VU/COP2 0x7fb00000
  // 0x0020c570: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020c574: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0020c578: lw $a0, 1224($a0)
  // 0x0020c57c: lui $v0, 0x0001
  // 0x0020c580: unknown op=0x00 raw=0x00821024
  // 0x0020c584: bne $v0, $zero, -> 0x0020c890
  // 0x0020c588: nop
  // 0x0020c58c: unknown op=0x25 raw=0x962304f8
  // 0x0020c590: addiu $v0, $zero, 2
  // 0x0020c594: beq $v1, $v0, -> 0x0020c858
  // 0x0020c598: nop
  // 0x0020c59c: addiu $v0, $zero, 1
}
