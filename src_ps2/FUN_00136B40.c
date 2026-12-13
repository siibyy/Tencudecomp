// Tenchu Wrath of Heaven PS2 - FUN_00136B40 size 64
int FUN_00136B40(){
  // 0x00136b40: addiu $sp, $sp, -32
  // 0x00136b44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136b48: VU/COP2 0x7fb00000
  // 0x00136b4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00136b50: lui $v0, 0x0002
  // 0x00136b54: sw $v0, 1192($a0)
  // 0x00136b58: addiu $v0, $zero, 45
  // 0x00136b5c: unknown op=0x29 raw=0xa48204f8
  // 0x00136b60: sw $zero, 1276($a0)
  // 0x00136b64: addiu $a0, $zero, 100
  // 0x00136b68: jal 0x00151650
  // 0x00136b6c: nop
  // 0x00136b70: unknown op=0x29 raw=0xa60202f6
  // 0x00136b74: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00136b78: lq $s0, 0($sp) // PS2 128-bit
  // 0x00136b7c: addiu $sp, $sp, 32
}
