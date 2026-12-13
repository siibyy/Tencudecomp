// Tenchu Wrath of Heaven PS2 - FUN_001E9560 size 64
int FUN_001E9560(){
  // 0x001e9560: addiu $sp, $sp, -48
  // 0x001e9564: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e9568: VU/COP2 0x7fb10010
  // 0x001e956c: VU/COP2 0x7fb00000
  // 0x001e9570: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e9574: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e9578: addiu $a0, $zero, 1
  // 0x001e957c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001e9580: jal 0x00240520
  // 0x001e9584: nop
  // 0x001e9588: lw $a0, -28464($gp)
  // 0x001e958c: jal 0x002b5e30
  // 0x001e9590: nop
  // 0x001e9594: sw $v0, -28464($gp)
  // 0x001e9598: lw $a0, -28464($gp)
  // 0x001e959c: addiu $a1, $zero, 1
}
