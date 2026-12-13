// Tenchu Wrath of Heaven PS2 - FUN_0033F060 size 64
int FUN_0033F060(){
  // 0x0033f060: addiu $sp, $sp, -48
  // 0x0033f064: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0033f068: VU/COP2 0x7fb10010
  // 0x0033f06c: VU/COP2 0x7fb00000
  // 0x0033f070: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0033f074: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0033f078: addiu $a0, $zero, 100
  // 0x0033f07c: jal 0x0025f090
  // 0x0033f080: nop
  // 0x0033f084: bne $v0, $zero, -> 0x0033f098
  // 0x0033f088: nop
  // 0x0033f08c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0033f090: beq $zero, $zero, -> 0x0033f148
  // 0x0033f094: nop
  // 0x0033f098: lui $a0, 0x0034
  // 0x0033f09c: addiu $a0, $a0, -3696
}
