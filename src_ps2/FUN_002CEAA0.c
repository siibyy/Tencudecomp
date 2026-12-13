// Tenchu Wrath of Heaven PS2 - FUN_002CEAA0 size 64
int FUN_002CEAA0(){
  // 0x002ceaa0: addiu $sp, $sp, -144
  // 0x002ceaa4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ceaa8: jal 0x002ce860
  // 0x002ceaac: nop
  // 0x002ceab0: addiu $a0, $zero, 1
  // 0x002ceab4: bne $v0, $a0, -> 0x002ceac8
  // 0x002ceab8: nop
  // 0x002ceabc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ceac0: beq $zero, $zero, -> 0x002ceb44
  // 0x002ceac4: nop
  // 0x002ceac8: addiu $v1, $zero, 10
  // 0x002ceacc: bne $v0, $v1, -> 0x002ceae8
  // 0x002cead0: nop
  // 0x002cead4: lui $at, 0x0187
  // 0x002cead8: sw $a0, 1984($at)
  // 0x002ceadc: daddu $v0, $a0, $zero // 64-bit PS2
}
