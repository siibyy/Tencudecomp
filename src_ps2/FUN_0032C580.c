// Tenchu Wrath of Heaven PS2 - FUN_0032C580 size 64
int FUN_0032C580(){
  // 0x0032c580: addiu $sp, $sp, -96
  // 0x0032c584: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0032c588: VU/COP2 0x7fb40040
  // 0x0032c58c: VU/COP2 0x7fb30030
  // 0x0032c590: VU/COP2 0x7fb20020
  // 0x0032c594: VU/COP2 0x7fb10010
  // 0x0032c598: VU/COP2 0x7fb00000
  // 0x0032c59c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0032c5a0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032c5a4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0032c5a8: addiu $s1, $zero, 1
  // 0x0032c5ac: lw $a0, -28464($gp)
  // 0x0032c5b0: jal 0x002b5e30
  // 0x0032c5b4: nop
  // 0x0032c5b8: sw $v0, -28464($gp)
  // 0x0032c5bc: lw $a0, -28464($gp)
}
