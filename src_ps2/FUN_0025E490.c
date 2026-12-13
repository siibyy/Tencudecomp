// Tenchu Wrath of Heaven PS2 - FUN_0025E490 size 64
int FUN_0025E490(){
  // 0x0025e490: addiu $sp, $sp, -48
  // 0x0025e494: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0025e498: VU/COP2 0x7fb10010
  // 0x0025e49c: VU/COP2 0x7fb00000
  // 0x0025e4a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0025e4a4: lui $a0, 0x0026
  // 0x0025e4a8: addiu $a0, $a0, -7184
  // 0x0025e4ac: addiu $a1, $zero, 7000
  // 0x0025e4b0: addiu $a2, $zero, 464
  // 0x0025e4b4: lui $a3, 0x0047
  // 0x0025e4b8: addiu $a3, $a3, 4592
  // 0x0025e4bc: jal 0x002e37c0
  // 0x0025e4c0: nop
  // 0x0025e4c4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0025e4c8: beq $s0, $zero, -> 0x0025e524
  // 0x0025e4cc: nop
}
