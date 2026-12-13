// Tenchu Wrath of Heaven PS2 - FUN_00304500 size 64
int FUN_00304500(){
  // 0x00304500: addiu $sp, $sp, -16
  // 0x00304504: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00304508: lui $at, 0x0176
  // 0x0030450c: unknown op=0x20 raw=0x8023d8f8
  // 0x00304510: addiu $v0, $zero, 41
  // 0x00304514: beq $v1, $v0, -> 0x00304524
  // 0x00304518: nop
  // 0x0030451c: beq $zero, $zero, -> 0x00304560
  // 0x00304520: nop
  // 0x00304524: lw $a0, -31048($gp)
  // 0x00304528: jal 0x002a4890
  // 0x0030452c: nop
  // 0x00304530: addiu $v1, $zero, 3
  // 0x00304534: bne $v0, $v1, -> 0x00304560
  // 0x00304538: nop
  // 0x0030453c: addiu $a0, $zero, 30
}
