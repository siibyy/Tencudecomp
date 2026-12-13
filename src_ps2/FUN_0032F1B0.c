// Tenchu Wrath of Heaven PS2 - FUN_0032F1B0 size 64
int FUN_0032F1B0(){
  // 0x0032f1b0: addiu $sp, $sp, -64
  // 0x0032f1b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032f1b8: VU/COP2 0x7fb20020
  // 0x0032f1bc: VU/COP2 0x7fb10010
  // 0x0032f1c0: VU/COP2 0x7fb00000
  // 0x0032f1c4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032f1c8: addiu $s1, $zero, 1
  // 0x0032f1cc: unknown op=0x21 raw=0x848304a4
  // 0x0032f1d0: unknown op=0x0a raw=0x2861003d
  // 0x0032f1d4: beq $at, $zero, -> 0x0032f2f0
  // 0x0032f1d8: nop
  // 0x0032f1dc: lw $a0, -28464($gp)
  // 0x0032f1e0: jal 0x002b5e30
  // 0x0032f1e4: nop
  // 0x0032f1e8: sw $v0, -28464($gp)
  // 0x0032f1ec: lw $a0, -28464($gp)
}
