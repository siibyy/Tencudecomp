// Tenchu Wrath of Heaven PS2 - FUN_002C3E90 size 64
int FUN_002C3E90(){
  // 0x002c3e90: addiu $sp, $sp, -16
  // 0x002c3e94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002c3e98: sll $a0, $a0, 2
  // 0x002c3e9c: lui $v1, 0x0043
  // 0x002c3ea0: addiu $v1, $v1, 20768
  // 0x002c3ea4: addu $v1, $v1, $a0
  // 0x002c3ea8: lw $v1, 0($v1)
  // 0x002c3eac: beq $v1, $zero, -> 0x002c3ebc
  // 0x002c3eb0: nop
  // 0x002c3eb4: jalr $ra, $v1
  // 0x002c3eb8: nop
  // 0x002c3ebc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002c3ec0: addiu $sp, $sp, 16
  // 0x002c3ec4: jr $ra
  // 0x002c3ec8: nop
  // 0x002c3ecc: nop
}
