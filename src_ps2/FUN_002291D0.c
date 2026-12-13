// Tenchu Wrath of Heaven PS2 - FUN_002291D0 size 64
int FUN_002291D0(){
  // 0x002291d0: addiu $sp, $sp, -48
  // 0x002291d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002291d8: addiu $a0, $zero, 64
  // 0x002291dc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002291e0: jal 0x002e50a0
  // 0x002291e4: nop
  // 0x002291e8: sw $v0, -28908($gp)
  // 0x002291ec: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002291f0: beq $zero, $zero, -> 0x0022920c
  // 0x002291f4: nop
  // 0x002291f8: sll $v1, $a0, 2
  // 0x002291fc: lw $v0, -28908($gp)
  // 0x00229200: addu $v0, $v0, $v1
  // 0x00229204: sw $zero, 0($v0)
  // 0x00229208: addiu $a0, $a0, 1
  // 0x0022920c: nop
}
