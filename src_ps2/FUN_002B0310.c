// Tenchu Wrath of Heaven PS2 - FUN_002B0310 size 64
int FUN_002B0310(){
  // 0x002b0310: lw $a2, -28040($gp)
  // 0x002b0314: beq $a2, $zero, -> 0x002b0364
  // 0x002b0318: nop
  // 0x002b031c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002b0320: beq $zero, $zero, -> 0x002b0354
  // 0x002b0324: nop
  // 0x002b0328: sll $v1, $a1, 2
  // 0x002b032c: addu $v1, $v1, $a2
  // 0x002b0330: addiu $a3, $v1, 32
  // 0x002b0334: lw $v1, 32($v1)
  // 0x002b0338: bne $v1, $a0, -> 0x002b034c
  // 0x002b033c: nop
  // 0x002b0340: sw $zero, 0($a3)
  // 0x002b0344: beq $zero, $zero, -> 0x002b0364
  // 0x002b0348: nop
  // 0x002b034c: nop
}
