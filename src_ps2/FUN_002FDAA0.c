// Tenchu Wrath of Heaven PS2 - FUN_002FDAA0 size 64
int FUN_002FDAA0(){
  // 0x002fdaa0: addiu $sp, $sp, -48
  // 0x002fdaa4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fdaa8: VU/COP2 0x7fb10010
  // 0x002fdaac: VU/COP2 0x7fb00000
  // 0x002fdab0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fdab4: lw $a0, 64($a0)
  // 0x002fdab8: jal 0x0010cfa0
  // 0x002fdabc: nop
  // 0x002fdac0: lw $v0, 16($s1)
  // 0x002fdac4: sll $v1, $v0, 11
  // 0x002fdac8: lw $v0, 20($s1)
  // 0x002fdacc: addu $s0, $v0, $v1
  // 0x002fdad0: lw $a0, 64($s1)
  // 0x002fdad4: jal 0x0010cf80
  // 0x002fdad8: nop
  // 0x002fdadc: daddu $v0, $s0, $zero // 64-bit PS2
}
