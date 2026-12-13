// Tenchu Wrath of Heaven PS2 - FUN_0010FA68 size 64
int FUN_0010FA68(){
  // 0x0010fa68: addiu $sp, $sp, -16
  // 0x0010fa6c: bltz $a1, -> 0x0010fa84
  // 0x0010fa70: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010fa74: lw $v0, 32($a0)
  // 0x0010fa78: slt $v0, $a1, $v0 // 1 kalau rs < rt
  // 0x0010fa7c: bnel $v0, $zero, -> 0x0010fa94
  // 0x0010fa80: lw $v1, 28($a0)
  // 0x0010fa84: jal 0x0010fa38
  // 0x0010fa88: nop
  // 0x0010fa8c: beq $zero, $zero, -> 0x0010faa0
  // 0x0010fa90: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010fa94: sll $v0, $a1, 6
  // 0x0010fa98: addu $v0, $v1, $v0
  // 0x0010fa9c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010faa0: jr $ra
  // 0x0010faa4: addiu $sp, $sp, 16
}
