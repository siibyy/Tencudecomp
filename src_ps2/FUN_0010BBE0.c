// Tenchu Wrath of Heaven PS2 - FUN_0010BBE0 size 64
int FUN_0010BBE0(){
  // 0x0010bbe0: addiu $sp, $sp, -32
  // 0x0010bbe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010bbe8: lw $v1, 2136($a0)
  // 0x0010bbec: beq $v1, $zero, -> 0x0010bc20
  // 0x0010bbf0: nop
  // 0x0010bbf4: beq $a0, $zero, -> 0x0010bc20
  // 0x0010bbf8: nop
  // 0x0010bbfc: lw $v0, 12($a0)
  // 0x0010bc00: beq $v0, $zero, -> 0x0010bc20
  // 0x0010bc04: daddu $a0, $v1, $zero // 64-bit PS2
  // 0x0010bc08: sw $a1, 4($sp)
  // 0x0010bc0c: sw $zero, 0($sp)
  // 0x0010bc10: jal 0x0010b370
  // 0x0010bc14: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010bc18: beq $zero, $zero, -> 0x0010bc2c
  // 0x0010bc1c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
