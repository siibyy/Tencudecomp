// Tenchu Wrath of Heaven PS2 - FUN_0023BF10 size 64
int FUN_0023BF10(){
  // 0x0023bf10: unknown op=0x24 raw=0x9082038b
  // 0x0023bf14: unknown op=0x0a raw=0x28420002
  // 0x0023bf18: jr $ra
  // 0x0023bf1c: nop
  // 0x0023bf20: addiu $sp, $sp, -48
  // 0x0023bf24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023bf28: VU/COP2 0x7fb10010
  // 0x0023bf2c: VU/COP2 0x7fb00000
  // 0x0023bf30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023bf34: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0023bf38: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x0023bf3c: sll $v0, $a1, 1
  // 0x0023bf40: addu $v0, $v0, $a1
  // 0x0023bf44: sll $v1, $v0, 1
  // 0x0023bf48: lw $v0, 1168($a0)
  // 0x0023bf4c: addu $v1, $v0, $v1
}
