// Tenchu Wrath of Heaven PS2 - FUN_00121E50 size 64
int FUN_00121E50(){
  // 0x00121e50: beq $a1, $zero, -> 0x00121e74
  // 0x00121e54: nop
  // 0x00121e58: lw $v0, 4($a1)
  // 0x00121e5c: lw $a0, 76($a0)
  // 0x00121e60: sll $v0, $v0, 2
  // 0x00121e64: addu $v0, $v0, $a0
  // 0x00121e68: lw $v1, 0($v0)
  // 0x00121e6c: sw $v1, 0($a1)
  // 0x00121e70: sw $a1, 0($v0)
  // 0x00121e74: jr $ra
  // 0x00121e78: nop
  // 0x00121e7c: nop
  // 0x00121e80: addiu $sp, $sp, -96
  // 0x00121e84: daddu $t0, $a2, $zero // 64-bit PS2
  // 0x00121e88: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00121e8c: daddu $t1, $zero, $zero // 64-bit PS2
}
