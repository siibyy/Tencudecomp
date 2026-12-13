// Tenchu Wrath of Heaven PS2 - FUN_002E13C0 size 64
int FUN_002E13C0(){
  // 0x002e13c0: addiu $sp, $sp, -32
  // 0x002e13c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e13c8: VU/COP2 0x7fb00000
  // 0x002e13cc: lw $s0, -31048($gp)
  // 0x002e13d0: sw $zero, -27728($gp)
  // 0x002e13d4: sw $zero, -27720($gp)
  // 0x002e13d8: sw $zero, -27724($gp)
  // 0x002e13dc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002e13e0: beq $zero, $zero, -> 0x002e1400
  // 0x002e13e4: nop
  // 0x002e13e8: sll $a0, $a1, 2
  // 0x002e13ec: lui $v1, 0x0187
  // 0x002e13f0: addiu $v1, $v1, 10336
  // 0x002e13f4: addu $v1, $v1, $a0
  // 0x002e13f8: sw $zero, 0($v1)
  // 0x002e13fc: addiu $a1, $a1, 1
}
