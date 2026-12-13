// Tenchu Wrath of Heaven PS2 - FUN_001765D0 size 64
int FUN_001765D0(){
  // 0x001765d0: addiu $sp, $sp, -16
  // 0x001765d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001765d8: lw $a0, -29188($gp)
  // 0x001765dc: addiu $v1, $zero, -1
  // 0x001765e0: beq $a0, $v1, -> 0x00176664
  // 0x001765e4: nop
  // 0x001765e8: lui $at, 0x1000
  // 0x001765ec: sw $zero, 12304($at)
  // 0x001765f0: lw $a1, -29200($gp)
  // 0x001765f4: unknown op=0x24 raw=0x90a40000
  // 0x001765f8: andi $v0, $zero, 0x0001
  // 0x001765fc: sll $v1, $v0, 6
  // 0x00176600: addiu $v0, $zero, -65
  // 0x00176604: unknown op=0x00 raw=0x00821024
  // 0x00176608: or $v0, $v0, $v1
  // 0x0017660c: unknown op=0x28 raw=0xa0a20000
}
