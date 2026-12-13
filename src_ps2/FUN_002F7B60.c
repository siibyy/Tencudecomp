// Tenchu Wrath of Heaven PS2 - FUN_002F7B60 size 64
int FUN_002F7B60(){
  // 0x002f7b60: addiu $v1, $zero, 60
  // 0x002f7b64: unknown op=0x29 raw=0xa48304f8
  // 0x002f7b68: jr $ra
  // 0x002f7b6c: nop
  // 0x002f7b70: addiu $sp, $sp, -32
  // 0x002f7b74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7b78: VU/COP2 0x7fb00000
  // 0x002f7b7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7b80: addiu $v0, $zero, 4160
  // 0x002f7b84: sw $v0, 0($a1)
  // 0x002f7b88: sw $v0, 1288($a0)
  // 0x002f7b8c: addiu $v0, $zero, 35
  // 0x002f7b90: unknown op=0x29 raw=0xa48204f8
  // 0x002f7b94: addiu $v0, $zero, 1
  // 0x002f7b98: unknown op=0x29 raw=0xa48202f6
  // 0x002f7b9c: lw $v0, 1264($a0)
}
