// Tenchu Wrath of Heaven PS2 - FUN_0033A250 size 64
int FUN_0033A250(){
  // 0x0033a250: addiu $sp, $sp, -64
  // 0x0033a254: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033a258: VU/COP2 0x7fb20020
  // 0x0033a25c: VU/COP2 0x7fb10010
  // 0x0033a260: VU/COP2 0x7fb00000
  // 0x0033a264: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033a268: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033a26c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0033a270: lw $a0, -28464($gp)
  // 0x0033a274: addiu $a1, $zero, 6
  // 0x0033a278: jal 0x002b6e40
  // 0x0033a27c: nop
  // 0x0033a280: sw $v0, -28464($gp)
  // 0x0033a284: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0033a288: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0033a28c: daddu $a2, $s0, $zero // 64-bit PS2
}
