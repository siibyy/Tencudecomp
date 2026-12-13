// Tenchu Wrath of Heaven PS2 - FUN_00110BE8 size 64
int FUN_00110BE8(){
  // 0x00110be8: addiu $sp, $sp, -64
  // 0x00110bec: addiu $v1, $zero, -1
  // 0x00110bf0: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110bf4: lui $s0, 0x0038
  // 0x00110bf8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00110bfc: lw $v0, -22972($s0)
  // 0x00110c00: bne $v0, $v1, -> 0x00110c28
  // 0x00110c04: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
  // 0x00110c08: addiu $v0, $zero, 1
  // 0x00110c0c: sw $zero, 20($sp)
  // 0x00110c10: sw $v0, 4($sp)
  // 0x00110c14: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00110c18: jal 0x0010cf60
  // 0x00110c1c: sw $v0, 8($sp)
  // 0x00110c20: sw $v0, -22972($s0)
  // 0x00110c24: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
}
