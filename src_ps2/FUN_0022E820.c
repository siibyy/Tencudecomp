// Tenchu Wrath of Heaven PS2 - FUN_0022E820 size 64
int FUN_0022E820(){
  // 0x0022e820: addiu $sp, $sp, -112
  // 0x0022e824: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0022e828: VU/COP2 0x7fb50050
  // 0x0022e82c: VU/COP2 0x7fb40040
  // 0x0022e830: VU/COP2 0x7fb30030
  // 0x0022e834: VU/COP2 0x7fb20020
  // 0x0022e838: VU/COP2 0x7fb10010
  // 0x0022e83c: VU/COP2 0x7fb00000
  // 0x0022e840: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0022e844: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x0022e848: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x0022e84c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0022e850: lw $s3, -28616($gp)
  // 0x0022e854: jal 0x0022bad0
  // 0x0022e858: nop
  // 0x0022e85c: sw $zero, 1648($s3)
}
