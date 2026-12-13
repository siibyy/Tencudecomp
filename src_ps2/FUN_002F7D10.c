// Tenchu Wrath of Heaven PS2 - FUN_002F7D10 size 64
int FUN_002F7D10(){
  // 0x002f7d10: addiu $sp, $sp, -32
  // 0x002f7d14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7d18: VU/COP2 0x7fb00000
  // 0x002f7d1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7d20: addiu $v0, $zero, 32
  // 0x002f7d24: sw $v0, 0($a1)
  // 0x002f7d28: sw $v0, 1288($a0)
  // 0x002f7d2c: addiu $v0, $zero, 35
  // 0x002f7d30: unknown op=0x29 raw=0xa48204f8
  // 0x002f7d34: addiu $a0, $zero, 100
  // 0x002f7d38: jal 0x00151650
  // 0x002f7d3c: nop
  // 0x002f7d40: sw $v0, 1276($s0)
  // 0x002f7d44: lw $v0, 1264($s0)
  // 0x002f7d48: addiu $a0, $v0, 32
  // 0x002f7d4c: addiu $a1, $s0, 32
}
