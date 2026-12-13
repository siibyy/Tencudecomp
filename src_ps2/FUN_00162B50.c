// Tenchu Wrath of Heaven PS2 - FUN_00162B50 size 64
int FUN_00162B50(){
  // 0x00162b50: addiu $sp, $sp, -32
  // 0x00162b54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00162b58: VU/COP2 0x7fb00000
  // 0x00162b5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00162b60: lw $v0, 816($a0)
  // 0x00162b64: andi $v0, $v0, 0x0004
  // 0x00162b68: bne $v0, $zero, -> 0x00162be4
  // 0x00162b6c: nop
  // 0x00162b70: lw $v0, 820($s0)
  // 0x00162b74: andi $v0, $v0, 0x0080
  // 0x00162b78: beq $v0, $zero, -> 0x00162be4
  // 0x00162b7c: nop
  // 0x00162b80: jal 0x0023eba0
  // 0x00162b84: nop
  // 0x00162b88: bne $v0, $zero, -> 0x00162bc8
  // 0x00162b8c: nop
}
