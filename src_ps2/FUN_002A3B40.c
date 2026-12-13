// Tenchu Wrath of Heaven PS2 - FUN_002A3B40 size 64
int FUN_002A3B40(){
  // 0x002a3b40: addiu $sp, $sp, -48
  // 0x002a3b44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a3b48: VU/COP2 0x7fb10010
  // 0x002a3b4c: VU/COP2 0x7fb00000
  // 0x002a3b50: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002a3b54: beq $zero, $zero, -> 0x002a3b84
  // 0x002a3b58: nop
  // 0x002a3b5c: sll $a0, $s0, 2
  // 0x002a3b60: addiu $v1, $gp, -28048
  // 0x002a3b64: addu $s1, $v1, $a0
  // 0x002a3b68: lw $a0, 0($s1)
  // 0x002a3b6c: beq $a0, $zero, -> 0x002a3b80
  // 0x002a3b70: nop
  // 0x002a3b74: jal 0x002e3880
  // 0x002a3b78: nop
  // 0x002a3b7c: sw $zero, 0($s1)
}
