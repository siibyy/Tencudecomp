// Tenchu Wrath of Heaven PS2 - FUN_001B7B30 size 64
int FUN_001B7B30(){
  // 0x001b7b30: addiu $sp, $sp, -32
  // 0x001b7b34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b7b38: VU/COP2 0x7fb00000
  // 0x001b7b3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b7b40: lw $v1, 32($a0)
  // 0x001b7b44: lw $a0, 376($v1)
  // 0x001b7b48: lw $v1, -28772($gp)
  // 0x001b7b4c: bne $a0, $v1, -> 0x001b7b60
  // 0x001b7b50: nop
  // 0x001b7b54: addiu $v1, $zero, 1
  // 0x001b7b58: beq $zero, $zero, -> 0x001b7b64
  // 0x001b7b5c: nop
  // 0x001b7b60: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x001b7b64: beq $v1, $zero, -> 0x001b7c14
  // 0x001b7b68: nop
  // 0x001b7b6c: lw $v1, 36($s0)
}
