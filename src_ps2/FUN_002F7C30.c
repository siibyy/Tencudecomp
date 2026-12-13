// Tenchu Wrath of Heaven PS2 - FUN_002F7C30 size 64
int FUN_002F7C30(){
  // 0x002f7c30: addiu $sp, $sp, -32
  // 0x002f7c34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7c38: VU/COP2 0x7fb00000
  // 0x002f7c3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7c40: addiu $v0, $zero, 128
  // 0x002f7c44: sw $v0, 0($a1)
  // 0x002f7c48: sw $v0, 1288($a0)
  // 0x002f7c4c: addiu $v0, $zero, 35
  // 0x002f7c50: unknown op=0x29 raw=0xa48204f8
  // 0x002f7c54: sw $zero, 1276($a0)
  // 0x002f7c58: lw $v0, 1264($a0)
  // 0x002f7c5c: addiu $a0, $v0, 32
  // 0x002f7c60: addiu $a1, $s0, 32
  // 0x002f7c64: jal 0x00152070
  // 0x002f7c68: nop
  // 0x002f7c6c: unknown op=0x39 raw=0xe6000124
}
