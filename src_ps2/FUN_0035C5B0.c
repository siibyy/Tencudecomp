// Tenchu Wrath of Heaven PS2 - FUN_0035C5B0 size 64
int FUN_0035C5B0(){
  // 0x0035c5b0: addiu $sp, $sp, -128
  // 0x0035c5b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0035c5b8: VU/COP2 0x7fb20030
  // 0x0035c5bc: VU/COP2 0x7fb10020
  // 0x0035c5c0: VU/COP2 0x7fb00010
  // 0x0035c5c4: unknown op=0x39 raw=0xe7b40000
  // 0x0035c5c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0035c5cc: addiu $a0, $zero, 6
  // 0x0035c5d0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0035c5d4: jal 0x00240520
  // 0x0035c5d8: nop
  // 0x0035c5dc: lw $a0, -28464($gp)
  // 0x0035c5e0: jal 0x002b5e30
  // 0x0035c5e4: nop
  // 0x0035c5e8: sw $v0, -28464($gp)
  // 0x0035c5ec: lw $a0, -28464($gp)
}
