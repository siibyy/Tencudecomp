// Tenchu Wrath of Heaven PS2 - FUN_00146E30 size 64
int FUN_00146E30(){
  // 0x00146e30: addiu $sp, $sp, -32
  // 0x00146e34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00146e38: VU/COP2 0x7fb00000
  // 0x00146e3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00146e40: addiu $v0, $zero, 128
  // 0x00146e44: sw $v0, 0($a1)
  // 0x00146e48: sw $v0, 1288($a0)
  // 0x00146e4c: addiu $v0, $zero, 35
  // 0x00146e50: unknown op=0x29 raw=0xa48204f8
  // 0x00146e54: sw $zero, 1276($a0)
  // 0x00146e58: lw $v0, 1264($a0)
  // 0x00146e5c: addiu $a0, $v0, 32
  // 0x00146e60: addiu $a1, $s0, 32
  // 0x00146e64: jal 0x00152070
  // 0x00146e68: nop
  // 0x00146e6c: unknown op=0x39 raw=0xe6000124
}
