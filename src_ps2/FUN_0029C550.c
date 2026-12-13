// Tenchu Wrath of Heaven PS2 - FUN_0029C550 size 64
int FUN_0029C550(){
  // 0x0029c550: addiu $sp, $sp, -48
  // 0x0029c554: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0029c558: VU/COP2 0x7fb10010
  // 0x0029c55c: VU/COP2 0x7fb00000
  // 0x0029c560: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0029c564: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0029c568: lui $a1, 0x002a
  // 0x0029c56c: addiu $a1, $a1, -15536
  // 0x0029c570: jal 0x0028cac0
  // 0x0029c574: nop
  // 0x0029c578: sw $s0, 168($s1)
  // 0x0029c57c: lw $a0, 160($s1)
  // 0x0029c580: addiu $v1, $zero, -33
  // 0x0029c584: unknown op=0x00 raw=0x00831824
  // 0x0029c588: sw $v1, 160($s1)
  // 0x0029c58c: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
}
