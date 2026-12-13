// Tenchu Wrath of Heaven PS2 - FUN_00163050 size 64
int FUN_00163050(){
  // 0x00163050: addiu $sp, $sp, -16
  // 0x00163054: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00163058: lw $v0, 820($a0)
  // 0x0016305c: andi $v0, $v0, 0x0040
  // 0x00163060: beq $v0, $zero, -> 0x00163148
  // 0x00163064: nop
  // 0x00163068: lw $v1, 816($a0)
  // 0x0016306c: andi $v0, $v1, 0x0008
  // 0x00163070: beq $v0, $zero, -> 0x001630a0
  // 0x00163074: nop
  // 0x00163078: lw $v1, 792($a0)
  // 0x0016307c: addiu $v0, $zero, -3
  // 0x00163080: unknown op=0x00 raw=0x00621024
  // 0x00163084: sw $v0, 792($a0)
  // 0x00163088: addiu $a1, $zero, 17
  // 0x0016308c: jal 0x0023c280
}
