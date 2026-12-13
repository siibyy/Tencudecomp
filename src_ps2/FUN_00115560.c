// Tenchu Wrath of Heaven PS2 - FUN_00115560 size 64
int FUN_00115560(){
  // 0x00115560: addiu $v1, $zero, 86
  // 0x00115564: unknown op=0x00 raw=0x0000000c
  // 0x00115568: jr $ra
  // 0x0011556c: nop
  // 0x00115570: addiu $sp, $sp, -16
  // 0x00115574: addiu $v0, $a0, -13
  // 0x00115578: unknown op=0x0b raw=0x2c420023
  // 0x0011557c: bne $v0, $zero, -> 0x0011558c
  // 0x00115580: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00115584: beq $zero, $zero, -> 0x00115594
  // 0x00115588: addiu $v0, $zero, -1
  // 0x0011558c: jal 0x00115560
  // 0x00115590: nop
  // 0x00115594: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00115598: jr $ra
  // 0x0011559c: addiu $sp, $sp, 16
}
