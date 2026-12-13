// Tenchu Wrath of Heaven PS2 - FUN_0033C840 size 64
int FUN_0033C840(){
  // 0x0033c840: addiu $sp, $sp, -48
  // 0x0033c844: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0033c848: VU/COP2 0x7fb10010
  // 0x0033c84c: VU/COP2 0x7fb00000
  // 0x0033c850: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0033c854: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0033c858: lui $a0, 0x0034
  // 0x0033c85c: addiu $a0, $a0, -14064
  // 0x0033c860: addiu $a1, $zero, 23000
  // 0x0033c864: addiu $a2, $zero, 1888
  // 0x0033c868: lui $a3, 0x0047
  // 0x0033c86c: addiu $a3, $a3, 28648
  // 0x0033c870: jal 0x002e37c0
  // 0x0033c874: nop
  // 0x0033c878: beq $v0, $zero, -> 0x0033c8f4
  // 0x0033c87c: nop
}
