// Tenchu Wrath of Heaven PS2 - FUN_00265CD0 size 64
int FUN_00265CD0(){
  // 0x00265cd0: addiu $sp, $sp, -16
  // 0x00265cd4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00265cd8: lw $a0, 24($a2)
  // 0x00265cdc: jal 0x002e6850
  // 0x00265ce0: nop
  // 0x00265ce4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00265ce8: addiu $sp, $sp, 16
  // 0x00265cec: jr $ra
  // 0x00265cf0: nop
  // 0x00265cf4: nop
  // 0x00265cf8: nop
  // 0x00265cfc: nop
  // 0x00265d00: addiu $sp, $sp, -16
  // 0x00265d04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00265d08: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00265d0c: jal 0x002e6850
}
