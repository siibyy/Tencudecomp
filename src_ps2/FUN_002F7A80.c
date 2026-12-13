// Tenchu Wrath of Heaven PS2 - FUN_002F7A80 size 64
int FUN_002F7A80(){
  // 0x002f7a80: addiu $sp, $sp, -32
  // 0x002f7a84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7a88: VU/COP2 0x7fb00000
  // 0x002f7a8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7a90: addiu $v0, $zero, 128
  // 0x002f7a94: sw $v0, 0($a1)
  // 0x002f7a98: sw $v0, 1288($a0)
  // 0x002f7a9c: addiu $v0, $zero, 35
  // 0x002f7aa0: unknown op=0x29 raw=0xa48204f8
  // 0x002f7aa4: sw $zero, 1276($a0)
  // 0x002f7aa8: lw $v0, 1264($a0)
  // 0x002f7aac: addiu $a0, $v0, 32
  // 0x002f7ab0: addiu $a1, $s0, 32
  // 0x002f7ab4: jal 0x00152070
  // 0x002f7ab8: nop
  // 0x002f7abc: unknown op=0x39 raw=0xe6000124
}
