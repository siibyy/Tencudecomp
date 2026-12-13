// Tenchu Wrath of Heaven PS2 - FUN_0024B780 size 64
int FUN_0024B780(){
  // 0x0024b780: addiu $sp, $sp, -64
  // 0x0024b784: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0024b788: VU/COP2 0x7fb20020
  // 0x0024b78c: VU/COP2 0x7fb10010
  // 0x0024b790: VU/COP2 0x7fb00000
  // 0x0024b794: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0024b798: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0024b79c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0024b7a0: beq $zero, $zero, -> 0x0024b7cc
  // 0x0024b7a4: nop
  // 0x0024b7a8: lw $a0, 0($s2)
  // 0x0024b7ac: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0024b7b0: jal 0x00244070
  // 0x0024b7b4: nop
  // 0x0024b7b8: lw $v1, 0($s2)
  // 0x0024b7bc: addiu $v1, $v1, 1
}
