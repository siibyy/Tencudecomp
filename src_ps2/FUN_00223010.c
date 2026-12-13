// Tenchu Wrath of Heaven PS2 - FUN_00223010 size 64
int FUN_00223010(){
  // 0x00223010: addiu $sp, $sp, -48
  // 0x00223014: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00223018: VU/COP2 0x7fb10010
  // 0x0022301c: VU/COP2 0x7fb00000
  // 0x00223020: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00223024: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00223028: lw $a1, 816($a0)
  // 0x0022302c: andi $v1, $a1, 0x0200
  // 0x00223030: beq $v1, $zero, -> 0x00223060
  // 0x00223034: nop
  // 0x00223038: addiu $a1, $zero, 3
  // 0x0022303c: jal 0x0023c280
  // 0x00223040: nop
  // 0x00223044: lw $v1, 1224($s0)
  // 0x00223048: lui $v0, 0x0003
  // 0x0022304c: or $v0, $v1, $v0
}
