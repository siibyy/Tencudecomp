// Tenchu Wrath of Heaven PS2 - FUN_0022FCE0 size 64
int FUN_0022FCE0(){
  // 0x0022fce0: addiu $sp, $sp, -16
  // 0x0022fce4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0022fce8: lw $a0, -28860($gp)
  // 0x0022fcec: beq $a0, $zero, -> 0x0022fcfc
  // 0x0022fcf0: nop
  // 0x0022fcf4: jal 0x002e5390
  // 0x0022fcf8: nop
  // 0x0022fcfc: sw $zero, -28860($gp)
  // 0x0022fd00: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0022fd04: addiu $sp, $sp, 16
  // 0x0022fd08: jr $ra
  // 0x0022fd0c: nop
  // 0x0022fd10: addiu $sp, $sp, -32
  // 0x0022fd14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0022fd18: VU/COP2 0x7fb00000
  // 0x0022fd1c: addiu $s0, $zero, 1
}
