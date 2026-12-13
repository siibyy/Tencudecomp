// Tenchu Wrath of Heaven PS2 - FUN_00241FF0 size 64
int FUN_00241FF0(){
  // 0x00241ff0: sw $zero, 4($a0)
  // 0x00241ff4: sll $a2, $a2, 2
  // 0x00241ff8: addiu $v0, $gp, -28072
  // 0x00241ffc: addu $v0, $v0, $a2
  // 0x00242000: lw $v0, 0($v0)
  // 0x00242004: srl $v1, $v0, 12
  // 0x00242008: lw $v0, 8($a0)
  // 0x0024200c: addu $v0, $v0, $a0
  // 0x00242010: unknown op=0x28 raw=0xa0430010
  // 0x00242014: lw $v0, 792($a1)
  // 0x00242018: andi $v0, $v0, 0x000a
  // 0x0024201c: beq $v0, $zero, -> 0x00242038
  // 0x00242020: nop
  // 0x00242024: lw $v0, 0($a0)
  // 0x00242028: addiu $a1, $v0, 96
  // 0x0024202c: lui $a3, 0x0100
}
