// Tenchu Wrath of Heaven PS2 - FUN_002292E0 size 64
int FUN_002292E0(){
  // 0x002292e0: addiu $sp, $sp, -16
  // 0x002292e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002292e8: lw $a0, -28912($gp)
  // 0x002292ec: beq $a0, $zero, -> 0x00229300
  // 0x002292f0: nop
  // 0x002292f4: jal 0x002e5390
  // 0x002292f8: nop
  // 0x002292fc: sw $zero, -28912($gp)
  // 0x00229300: lw $a0, -28908($gp)
  // 0x00229304: beq $a0, $zero, -> 0x00229318
  // 0x00229308: nop
  // 0x0022930c: jal 0x002e5390
  // 0x00229310: nop
  // 0x00229314: sw $zero, -28908($gp)
  // 0x00229318: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0022931c: addiu $sp, $sp, 16
}
