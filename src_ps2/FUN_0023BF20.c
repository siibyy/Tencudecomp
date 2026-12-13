// Tenchu Wrath of Heaven PS2 - FUN_0023BF20 size 64
int FUN_0023BF20(){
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
  // 0x0023bf50: bne $a3, $zero, -> 0x0023bf5c
  // 0x0023bf54: nop
  // 0x0023bf58: addiu $a3, $zero, 1
  // 0x0023bf5c: lw $v0, 1224($s1)
}
