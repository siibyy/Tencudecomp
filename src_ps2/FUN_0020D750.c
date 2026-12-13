// Tenchu Wrath of Heaven PS2 - FUN_0020D750 size 64
int FUN_0020D750(){
  // 0x0020d750: addiu $sp, $sp, -16
  // 0x0020d754: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0020d758: lw $v0, 788($a0)
  // 0x0020d75c: andi $v0, $v0, 0x0020
  // 0x0020d760: bne $v0, $zero, -> 0x0020d778
  // 0x0020d764: nop
  // 0x0020d768: lw $v0, 792($a0)
  // 0x0020d76c: andi $v0, $v0, 0x0200
  // 0x0020d770: beq $v0, $zero, -> 0x0020d784
  // 0x0020d774: nop
  // 0x0020d778: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0020d77c: beq $zero, $zero, -> 0x0020d9b8
  // 0x0020d780: nop
  // 0x0020d784: addiu $a2, $zero, 1
  // 0x0020d788: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0020d78c: beq $zero, $zero, -> 0x0020d9a8
}
