// Tenchu Wrath of Heaven PS2 - FUN_001E9820 size 64
int FUN_001E9820(){
  // 0x001e9820: addiu $sp, $sp, -48
  // 0x001e9824: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e9828: VU/COP2 0x7fb10010
  // 0x001e982c: VU/COP2 0x7fb00000
  // 0x001e9830: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e9834: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e9838: lui $a0, 0x001f
  // 0x001e983c: addiu $a0, $a0, -26416
  // 0x001e9840: addiu $a1, $zero, 23000
  // 0x001e9844: addiu $a2, $zero, 400
  // 0x001e9848: lui $a3, 0x0047
  // 0x001e984c: addiu $a3, $a3, -1648
  // 0x001e9850: jal 0x002e37c0
  // 0x001e9854: nop
  // 0x001e9858: beq $v0, $zero, -> 0x001e98b0
  // 0x001e985c: nop
}
