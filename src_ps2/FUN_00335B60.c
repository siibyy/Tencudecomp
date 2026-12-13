// Tenchu Wrath of Heaven PS2 - FUN_00335B60 size 64
int FUN_00335B60(){
  // 0x00335b60: addiu $sp, $sp, -48
  // 0x00335b64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00335b68: VU/COP2 0x7fb10010
  // 0x00335b6c: VU/COP2 0x7fb00000
  // 0x00335b70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00335b74: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00335b78: lw $a0, -28464($gp)
  // 0x00335b7c: jal 0x002b5e30
  // 0x00335b80: nop
  // 0x00335b84: sw $v0, -28464($gp)
  // 0x00335b88: lw $a0, -28464($gp)
  // 0x00335b8c: addiu $a1, $zero, 1
  // 0x00335b90: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00335b94: jal 0x002b7550
  // 0x00335b98: nop
  // 0x00335b9c: sw $v0, -28464($gp)
}
