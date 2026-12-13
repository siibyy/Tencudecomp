// Tenchu Wrath of Heaven PS2 - FUN_00110708 size 64
int FUN_00110708(){
  // 0x00110708: addiu $sp, $sp, -64
  // 0x0011070c: addiu $v1, $zero, -1
  // 0x00110710: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110714: lui $s0, 0x0038
  // 0x00110718: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011071c: lw $v0, -22968($s0)
  // 0x00110720: bne $v0, $v1, -> 0x00110758
  // 0x00110724: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
  // 0x00110728: addiu $v0, $zero, 1
  // 0x0011072c: sw $zero, 20($sp)
  // 0x00110730: sw $v0, 4($sp)
  // 0x00110734: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00110738: jal 0x0010cf60
  // 0x0011073c: sw $v0, 8($sp)
  // 0x00110740: sw $v0, -22968($s0)
  // 0x00110744: jal 0x0010cf60
}
