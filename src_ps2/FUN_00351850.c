// Tenchu Wrath of Heaven PS2 - FUN_00351850 size 64
int FUN_00351850(){
  // 0x00351850: addiu $sp, $sp, -80
  // 0x00351854: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00351858: VU/COP2 0x7fb30030
  // 0x0035185c: VU/COP2 0x7fb20020
  // 0x00351860: VU/COP2 0x7fb10010
  // 0x00351864: VU/COP2 0x7fb00000
  // 0x00351868: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0035186c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00351870: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00351874: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00351878: lw $a0, -28464($gp)
  // 0x0035187c: jal 0x002b5e30
  // 0x00351880: nop
  // 0x00351884: sw $v0, -28464($gp)
  // 0x00351888: lw $a0, -28464($gp)
  // 0x0035188c: addiu $a1, $zero, 1
}
