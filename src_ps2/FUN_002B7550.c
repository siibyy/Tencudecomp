// Tenchu Wrath of Heaven PS2 - FUN_002B7550 size 64
int FUN_002B7550(){
  // 0x002b7550: addiu $sp, $sp, -64
  // 0x002b7554: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b7558: VU/COP2 0x7fb20020
  // 0x002b755c: VU/COP2 0x7fb10010
  // 0x002b7560: VU/COP2 0x7fb00000
  // 0x002b7564: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002b7568: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002b756c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002b7570: addiu $a1, $zero, 2
  // 0x002b7574: lui $a2, 0x1000
  // 0x002b7578: addiu $a3, $zero, 14
  // 0x002b757c: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002b7580: jal 0x002b5bd0
  // 0x002b7584: nop
  // 0x002b7588: beq $s2, $zero, -> 0x002b75a4
  // 0x002b758c: nop
}
