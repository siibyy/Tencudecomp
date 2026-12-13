// Tenchu Wrath of Heaven PS2 - FUN_002B8B30 size 64
int FUN_002B8B30(){
  // 0x002b8b30: addiu $sp, $sp, -368
  // 0x002b8b34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002b8b38: VU/COP2 0x7fb30030
  // 0x002b8b3c: VU/COP2 0x7fb20020
  // 0x002b8b40: VU/COP2 0x7fb10010
  // 0x002b8b44: VU/COP2 0x7fb00000
  // 0x002b8b48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002b8b4c: sw $a3, 356($sp)
  // 0x002b8b50: sw $a2, 352($sp)
  // 0x002b8b54: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002b8b58: beq $zero, $zero, -> 0x002b8b88
  // 0x002b8b5c: nop
  // 0x002b8b60: daddu $v1, $a1, $zero // 64-bit PS2
  // 0x002b8b64: addiu $a1, $a1, 16
  // 0x002b8b68: sll $v0, $s0, 4
  // 0x002b8b6c: addu $v0, $v0, $sp
}
