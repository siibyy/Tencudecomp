// Tenchu Wrath of Heaven PS2 - FUN_0030B840 size 64
int FUN_0030B840(){
  // 0x0030b840: addiu $sp, $sp, -80
  // 0x0030b844: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0030b848: VU/COP2 0x7fb20020
  // 0x0030b84c: VU/COP2 0x7fb10010
  // 0x0030b850: VU/COP2 0x7fb00000
  // 0x0030b854: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0030b858: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0030b85c: beq $zero, $zero, -> 0x0030b98c
  // 0x0030b860: nop
  // 0x0030b864: sll $v1, $s1, 2
  // 0x0030b868: addu $v1, $v1, $s2
  // 0x0030b86c: lw $s0, 52($v1)
  // 0x0030b870: beq $s0, $zero, -> 0x0030b99c
  // 0x0030b874: nop
  // 0x0030b878: unknown op=0x21 raw=0x87839004
  // 0x0030b87c: addiu $v0, $zero, 17
}
