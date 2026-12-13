// Tenchu Wrath of Heaven PS2 - FUN_0032F740 size 64
int FUN_0032F740(){
  // 0x0032f740: addiu $sp, $sp, -64
  // 0x0032f744: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032f748: VU/COP2 0x7fb20020
  // 0x0032f74c: VU/COP2 0x7fb10010
  // 0x0032f750: VU/COP2 0x7fb00000
  // 0x0032f754: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032f758: addiu $s1, $zero, 1
  // 0x0032f75c: unknown op=0x21 raw=0x84830212
  // 0x0032f760: beq $v1, $zero, -> 0x0032f860
  // 0x0032f764: nop
  // 0x0032f768: lw $a0, -28464($gp)
  // 0x0032f76c: jal 0x002b5e30
  // 0x0032f770: nop
  // 0x0032f774: sw $v0, -28464($gp)
  // 0x0032f778: lw $a0, -28464($gp)
  // 0x0032f77c: daddu $a1, $s1, $zero // 64-bit PS2
}
