// Tenchu Wrath of Heaven PS2 - FUN_00289010 size 64
int FUN_00289010(){
  // 0x00289010: addiu $sp, $sp, -16
  // 0x00289014: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00289018: lw $a1, 1176($a0)
  // 0x0028901c: bne $a1, $zero, -> 0x00289030
  // 0x00289020: nop
  // 0x00289024: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00289028: beq $zero, $zero, -> 0x002890b0
  // 0x0028902c: nop
  // 0x00289030: lw $v1, 800($a0)
  // 0x00289034: lw $v0, 1180($a0)
  // 0x00289038: bne $v1, $v0, -> 0x0028907c
  // 0x0028903c: nop
  // 0x00289040: lw $v1, 800($a1)
  // 0x00289044: lw $v0, 1180($a1)
  // 0x00289048: bne $v1, $v0, -> 0x0028907c
  // 0x0028904c: nop
}
