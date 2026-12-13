// Tenchu Wrath of Heaven PS2 - FUN_0012C840 size 64
int FUN_0012C840(){
  // 0x0012c840: addiu $sp, $sp, -64
  // 0x0012c844: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012c848: VU/COP2 0x7fb20020
  // 0x0012c84c: VU/COP2 0x7fb10010
  // 0x0012c850: VU/COP2 0x7fb00000
  // 0x0012c854: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012c858: addiu $s1, $zero, 1
  // 0x0012c85c: lw $v1, 32($a0)
  // 0x0012c860: lw $a0, 376($v1)
  // 0x0012c864: lw $v1, -28772($gp)
  // 0x0012c868: bne $a0, $v1, -> 0x0012c87c
  // 0x0012c86c: nop
  // 0x0012c870: daddu $v1, $s1, $zero // 64-bit PS2
  // 0x0012c874: beq $zero, $zero, -> 0x0012c880
  // 0x0012c878: nop
  // 0x0012c87c: daddu $v1, $zero, $zero // 64-bit PS2
}
